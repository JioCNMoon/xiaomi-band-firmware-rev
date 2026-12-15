// FUN_0c6335a4 @ 0xc6335a4  (thumb)

void FUN_0c6335a4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  if (param_3 == (char *)0x0) {
    return;
  }
  cVar1 = *param_3;
  uVar5 = *unaff_r7;
  uVar6 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar6;
  unaff_r7[-1] = uVar5;
  unaff_r7[-4] = 0x2cdc8560;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar2 = FUN_0c633804();
  if (cVar1 == '\0') {
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    if (iVar2 == 0) {
      return;
    }
    if ((*(code **)(iVar2 + 0x9c) != (code *)0x0) &&
       (puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x9c))(iVar2,0,0), puVar3 != (undefined4 *)0x0))
    {
      iVar4 = func_0x0c596428(*puVar3);
      if (iVar4 != 0) {
        func_0x0c596d30(puVar3);
        goto LAB_0c63434e;
      }
      func_0x0c596d30(puVar3);
    }
    (**(code **)(iVar2 + 0x44))(iVar2,1);
    FUN_0c634108();
  }
LAB_0c63434e:
                    /* WARNING: Could not recover jumptable at 0x0c63435c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x38))(iVar2,cVar1);
  return;
}


