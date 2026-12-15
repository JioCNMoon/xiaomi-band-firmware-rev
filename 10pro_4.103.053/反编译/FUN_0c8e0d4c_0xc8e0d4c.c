// FUN_0c8e0d4c @ 0xc8e0d4c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8e0d4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar2 = (int *)FUN_0c19df0c(param_2,0xffffffff);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c19e74c(param_2,0xffffffff), iVar3 != 0)) {
    FUN_0c19e420(param_2,0xffffffff,0x2cccf14c);
    FUN_0c19e154(param_2,0x2cccf154);
    iVar3 = FUN_0c19d990(param_2,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c19d3c4(param_2,0xfffffffc);
    }
    else {
      FUN_0c19d3c4(param_2,0xfffffffc);
      piVar2 = (int *)*piVar2;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == 0x2cd87d24) {
          (*(code *)0x1c0745e9)(param_1,piVar2,0x2cd87d24,uStack_18);
          return;
        }
        uVar4 = 0xffffffff;
        iVar3 = FUN_0c1a5a10(param_2,0,auStack_84,uStack_18);
        if (iVar3 != 0) {
          FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
          iVar3 = func_0x0c597140(uStack_7c,0x2cbf74bc);
          if (iVar3 == 0) {
            uVar4 = 0xfffffffe;
          }
          if (iStack_80 == 0) {
            iVar3 = FUN_0c19fa08(param_2,auStack_84);
            if (iVar3 == 0) {
              iStack_80 = 0x2cd72bec;
            }
            else {
              iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
            }
          }
          FUN_0c19fbac(param_2,0x2cbbccd8,uVar4,iStack_80,0x2cccf1b8);
          return;
        }
        FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccf1b8);
        return;
      }
    }
  }
  FUN_0c19fc20(param_2,0xffffffff,0x2cccf160);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e0ddc);
  (*pcVar1)();
}


