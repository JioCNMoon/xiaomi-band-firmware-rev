// FUN_0c3598f8 @ 0xc3598f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3598f8(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_4;
  
  bVar1 = *(byte *)(param_1 + 0xac);
  if ((bVar1 != param_2) && (*(char *)(param_1 + 0xac) = (char)param_2, param_4 != 0)) {
    iVar6 = param_4;
    piVar3 = (int *)FUN_0ca58054(8);
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_1;
      *(byte *)(piVar3 + 1) = bVar1;
      *(undefined1 *)((int)piVar3 + 5) = param_3;
      iStack_20 = iVar6;
      piVar2 = (int *)FUN_0c27b8c0();
      iVar6 = *piVar2;
      piVar2 = (int *)FUN_0ca57fd4(0x10);
      if (piVar2 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar2[2] = param_4;
      piVar2[3] = (int)piVar3;
      FUN_0c2799f4(iVar6 + 0x8c);
      iVar4 = *(int *)(iVar6 + 0xd0);
      *piVar2 = iVar6 + 0xcc;
      piVar2[1] = iVar4;
      **(int **)(iVar6 + 0xd0) = (int)piVar2;
      *(int **)(iVar6 + 0xd0) = piVar2;
      FUN_0c279a10(iVar6 + 0x8c);
      piVar3 = (int *)(iVar6 + 0x84);
      if (*piVar3 != 0) {
        return 0;
      }
      piVar2 = (int *)(iVar6 + 0x5c);
      *piVar2 = *piVar2 + 1;
      iVar4 = *piVar3;
      *piVar3 = 1;
      if (iVar4 == 0) {
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x48) + 0x144);
        do {
          iVar6 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
          if (iVar6 != -1) {
            if (iVar6 != 1) goto LAB_0c27ea96;
            goto LAB_0c27ea5e;
          }
          piVar3 = (int *)FUN_0ca40254();
        } while (*piVar3 == 4);
        while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
               (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
          FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
        }
      }
LAB_0c27ea5e:
      *piVar2 = *piVar2 + -1;
      return 0;
    }
    param_1 = FUN_0c367338(3);
    if (param_1 != 0) {
      uStack_4 = 0x2cda012c;
      iVar6 = FUN_0ca4efc4();
      if (iVar6 != 0) {
        puStack_24 = &uStack_4;
        iVar6 = FUN_0c9fbb04(3,0,0x2cbfd184,&puStack_24);
      }
      return iVar6;
    }
  }
  return param_1;
}


