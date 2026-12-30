// FUN_0c46afe4 @ 0xc46afe4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46afe4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  iVar2 = FUN_0c258796(param_1,uVar1);
  puVar3 = (undefined4 *)FUN_0c1c073c(iVar2,0);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c46b01a:
    cRam200cd6f5 = '\0';
    puVar3 = (undefined4 *)FUN_0c25f640(iVar2,_FUN_0c46b074);
    FUN_0c1c0ed0(puVar3,0);
  }
  else {
    iVar4 = FUN_0c474846(*puVar3,0x2c6b7108);
    if (iVar4 == 0) {
      FUN_0c1c2784(puVar3);
      goto LAB_0c46b01a;
    }
    if (cRam200cd6f5 == '\0') {
      ins_text(puVar3);
      goto LAB_0c46b038;
    }
    cRam200cd6f5 = '\0';
  }
  is_group_def(puVar3);
LAB_0c46b038:
  uVar5 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = (**(code **)(iRam200a1de8 + 0x24))(0x2f);
  FUN_0c473de8(iVar2,uVar5,uVar1);
  return;
}


