// FUN_0c7b8854 @ 0xc7b8854  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b893c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b8940) */
/* WARNING: Removing unreachable block (ram,0x0c7b8946) */

void FUN_0c7b8854(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = FUN_0c7b0cb0();
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) &&
     (iVar3 = FUN_0c7b0cb0(), iVar3 != 0)) {
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 == 0) {
LAB_0c7b89a8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b89aa);
      (*pcVar1)();
    }
    if (*(int *)(iVar3 + 0xac) != 0) {
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) {
LAB_0c7b89b2:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b89b4);
        (*pcVar1)();
      }
      if (*(int *)(iVar3 + 0xb0) != 0) {
        (**(code **)(iVar2 + 0xd8))(iVar2);
        iVar2 = FUN_0c7b0cb0();
        if (iVar2 == 0) goto LAB_0c7b89b2;
        iVar2 = func_0x0c596428(**(undefined4 **)(iVar2 + 0xb0));
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) goto LAB_0c7b89a8;
        puVar4 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iVar3 + 0xac));
        if (iVar2 == 4) {
          if (puVar4 != (undefined4 *)0x0) {
            uStack_38 = *puVar4;
            uStack_34 = puVar4[1];
            uStack_30 = puVar4[2];
            uStack_2c = puVar4[3];
            uStack_28 = puVar4[4];
            uStack_24 = puVar4[5];
            uStack_20 = puVar4[6];
            uStack_1c = puVar4[7];
            uStack_18 = puVar4[8];
            uStack_14 = puVar4[9];
          }
          iVar2 = FUN_0c7b8300(&uStack_38);
          if (iVar2 != 4) {
            return;
          }
          FUN_0c7b87c8();
          return;
        }
      }
    }
  }
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) {
LAB_0c7b89a4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b89a6);
    (*pcVar1)();
  }
  if (*(int *)(iVar2 + 100) != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b89b0);
      (*pcVar1)();
    }
    if (*(char *)(iVar2 + 0xa0) == '\a') {
      iVar2 = FUN_0c7b0cb0();
      if (iVar2 == 0) goto LAB_0c7b89a4;
      uVar6 = *(undefined4 *)(iVar2 + 100);
      goto SUB_0c596cf0;
    }
  }
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) goto LAB_0c7b89a0;
  if (*(int *)(iVar2 + 0x58) != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
LAB_0c7b89a0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b89a2);
      (*pcVar1)();
    }
    uVar6 = *(undefined4 *)(iVar2 + 0x58);
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b899a);
      (*pcVar1)();
    }
    uVar5 = FUN_0c7b8220(0,*(undefined1 *)(iVar2 + 0xa0));
    func_0x0c5963e8(uVar6,uVar5);
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) goto LAB_0c7b89a0;
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x58),1);
  }
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) {
LAB_0c7b899c:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b899e);
    (*pcVar1)();
  }
  if (*(int *)(iVar2 + 0x5c) != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b8994);
      (*pcVar1)();
    }
    if (*(int *)(iVar2 + 0x60) != 0) {
      iVar2 = FUN_0c7b0cb0();
      if (iVar2 != 0) {
        uVar6 = *(undefined4 *)(iVar2 + 0x5c);
SUB_0c596cf0:
        (*(code *)0x1c029299)(uVar6,1);
        return;
      }
      goto LAB_0c7b899c;
    }
  }
  return;
}


