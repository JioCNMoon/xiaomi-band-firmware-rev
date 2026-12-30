// FUN_0c65616c @ 0xc65616c  (thumb)

undefined4 FUN_0c65616c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = evt_sendconfirm();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0c1245bc(0);
    FUN_0c130d20(7,0x2cc175b4,0x2cd4c164,0xf1,*puVar3);
    uVar2 = 0xf1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


