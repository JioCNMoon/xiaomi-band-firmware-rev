//  @ 0xc46afe4  (thumb)

void FUN_0c46afe4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c1c073c(param_1,0);
  iVar2 = func_0x0c258796(param_1,uVar1);
  puVar3 = (undefined4 *)func_0x0c1c073c(iVar2,0);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c46b01a:
    cRam200cd6f5 = '\0';
    puVar3 = (undefined4 *)func_0x0c25f640(iVar2,0x200ae030);
    func_0x0c1c0ed0(puVar3,0);
  }
  else {
    iVar4 = func_0x0c474846(*puVar3,0x2c6b7108);
    if (iVar4 == 0) {
      func_0x0c1c2784(puVar3);
      goto LAB_0c46b01a;
    }
    if (cRam200cd6f5 == '\0') {
      func_0x0c3c2c24(puVar3);
      goto LAB_0c46b038;
    }
    cRam200cd6f5 = '\0';
  }
  func_0x0c3c1ff2(puVar3);
LAB_0c46b038:
  uVar5 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = (**(code **)(iRam200a1de8 + 0x24))(0x2f);
  func_0x0c473de8(iVar2,uVar5,uVar1);
  return;
}


