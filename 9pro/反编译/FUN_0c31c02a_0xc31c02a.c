//  @ 0xc31c02a  (thumb)

void FUN_0c31c02a(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined2 uStack_28;
  short sStack_26;
  undefined4 auStack_24 [2];
  
  uVar1 = *(undefined2 *)(param_2 + 4);
  sVar2 = *(short *)(param_2 + 6);
  uStack_28 = uVar1;
  sStack_26 = sVar2;
  iVar3 = func_0x0c318c10(param_1,uVar1);
  if ((iVar3 == 0) || (*(short *)(iVar3 + 0x76) != sVar2)) {
    func_0x0c31916e(param_1,*(undefined1 *)(param_2 + 1),2,&uStack_28);
  }
  else {
    if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 5;
    }
    puVar4 = (undefined1 *)func_0x0c31911c(auStack_24,7,*(undefined1 *)(param_2 + 1),4,uVar5);
    *puVar4 = *(undefined1 *)(param_2 + 4);
    puVar4[1] = *(undefined1 *)(param_2 + 5);
    puVar4[2] = *(undefined1 *)(param_2 + 6);
    puVar4[3] = *(undefined1 *)(param_2 + 7);
    func_0x0c426e28(auStack_24[0],*(undefined2 *)(param_1 + 0x26),uVar1);
    FUN_0c31bea4(iVar3,0x40b);
  }
  return;
}


