// FUN_0c365e38 @ 0xc365e38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c365e38(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (cRam20102d60 != '\0') {
    piVar1 = piRam20102d6c;
    if (piRam20102d6c != (int *)0x20102d6c) {
      do {
        if ((uint)*(ushort *)(piVar1 + 0xc) == param_1 >> 6) {
          puVar2 = (undefined1 *)FUN_0ca57fd4(0x14);
          if (puVar2 == (undefined1 *)0x0) {
            iVar3 = FUN_0c367338(3);
            if (iVar3 == 0) {
              return 0;
            }
            uStack_4 = 0x2cda1528;
            iVar3 = FUN_0ca4efc4();
            if (iVar3 != 0) {
              puStack_24 = &uStack_4;
              iVar3 = FUN_0c9fbb04(3,0,0x2cc008c8,&puStack_24);
            }
            return iVar3;
          }
          *(short *)(puVar2 + 2) = (short)param_1;
          *(undefined2 *)(puVar2 + 4) = param_3;
          *(undefined2 *)(puVar2 + 6) = param_4;
          *(undefined4 *)(puVar2 + 8) = param_2;
          *puVar2 = 1;
          *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)((int)piVar1 + 0x25);
          *(undefined2 *)(puVar2 + 0x10) = *(undefined2 *)((int)piVar1 + 0x29);
          piVar1 = (int *)FUN_0c27b8c0();
          iVar3 = *piVar1;
          piVar1 = (int *)FUN_0ca57fd4(0x10);
          if (piVar1 == (int *)0x0) {
            FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar1[2] = 0xc365615;
          piVar1[3] = (int)puVar2;
          FUN_0c2799f4(iVar3 + 0x8c);
          iVar4 = *(int *)(iVar3 + 0xd0);
          *piVar1 = iVar3 + 0xcc;
          piVar1[1] = iVar4;
          **(int **)(iVar3 + 0xd0) = (int)piVar1;
          *(int **)(iVar3 + 0xd0) = piVar1;
          FUN_0c279a10(iVar3 + 0x8c);
          piVar1 = (int *)(iVar3 + 0x84);
          if (*piVar1 != 0) {
            return 0;
          }
          piVar5 = (int *)(iVar3 + 0x5c);
          *piVar5 = *piVar5 + 1;
          iVar4 = *piVar1;
          *piVar1 = 1;
          if (iVar4 != 0) goto LAB_0c27ea5e;
          uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
          goto LAB_0c27ea84;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x20102d6c);
    }
    iVar3 = FUN_0c367338(4);
    if (iVar3 != 0) {
      FUN_0ca4ef40(4,0,0x2cc0035c,param_1 >> 6);
    }
  }
  FUN_0ca57f88(param_2);
  iVar3 = FUN_0c367338(3);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cc008a4,0x2cda1528,param_1);
  }
  return iVar3;
  while (piVar1 = (int *)FUN_0ca40254(), *piVar1 == 4) {
LAB_0c27ea84:
    iVar3 = FUN_0ca2a76c(uVar6,0x2ccef414,1);
    if (iVar3 != -1) {
      if (iVar3 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
  }
  while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
         (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  *piVar5 = *piVar5 + -1;
  return 0;
}


