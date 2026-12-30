// FUN_0c4e5d68 @ 0xc4e5d68  (thumb)

void FUN_0c4e5d68(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_50;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(param_2 + 0x28);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_2 + 0x14);
  }
  uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,(char)((uint)iVar4 >> 0x10)),(short)iVar4);
  func_0x0c4c8980(&uStack_44,0,0x2c);
  uVar1 = (uint)*(ushort *)(param_2 + 0x68);
  if (uVar1 == 7) {
    if ((*(int *)(param_2 + 0x20) == 0) && (*(char *)(param_2 + 0x24) != '\0')) {
      uStack_44 = (undefined2)uRam2cb2de68;
      uStack_42 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
      goto LAB_0c4e5dae;
    }
  }
  else if ((uVar1 - 0xb < 3) || (uVar1 - 0x5e < 3)) {
    CURLOPT_PROXY(uVar1,*(undefined4 *)(param_2 + 0x18),&uStack_44);
    goto LAB_0c4e5dae;
  }
  CURLOPT_PROXY(uVar1,*(undefined4 *)(param_2 + 0x20),&uStack_44);
LAB_0c4e5dae:
  uVar2 = func_0x0c4c94c0(param_1);
  func_0x0c4c8208(uVar2,4);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c90d8(uVar2,uVar3,uStack_50,0x2cb417c4,param_3);
  if ((*(ushort *)(param_2 + 0x68) - 0xb < 3) || (*(ushort *)(param_2 + 0x68) - 0x5e < 3)) {
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c90d8(uVar2,uVar3,0xffffff,0x2cb417c4,uStack_24);
  }
  else {
    uVar3 = Keyboard(0x2010cde4);
    func_0x0c4c90d8(uVar2,uVar3,0xffffff,0x2cb417c4,&uStack_44);
  }
  func_0x0c4c85a8(uVar2,1,0);
  func_0x0c4c8420(uVar2,0x128);
  func_0x0c4c9188(uVar2,2,0,0x1a6);
  if (*(short *)(param_2 + 0x68) != 10) {
    return;
  }
  func_0x0c4c9188(uVar2,5,0);
  return;
}


