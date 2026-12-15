// FUN_0c8ef3c8 @ 0xc8ef3c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0caa9624) */

void FUN_0c8ef3c8(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort *puVar4;
  char *pcVar5;
  byte bVar6;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  if (*param_2 == '\n') {
    FUN_0caa8730(auStack_28,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = FUN_0caa9494(auStack_28,0x2ce42a40,0x20118358);
    if (iVar1 != 0) {
      pcVar5 = (char *)0x2ce0249c;
      bVar6 = 1;
      do {
        while ((*pcVar5 != cRam20118358 || (*(int *)(pcVar5 + 4) == 0))) {
LAB_0c8ef410:
          pcVar5 = pcVar5 + 8;
          if (pcVar5 == (char *)0x2ce0253c) goto LAB_0c8ef43c;
        }
        puVar2 = (undefined4 *)(*(int *)(pcVar5 + 4) + -4);
        do {
          puVar2 = puVar2 + 1;
          puVar4 = (ushort *)*puVar2;
          if (puVar4 == (ushort *)0x0) goto LAB_0c8ef410;
        } while (*puVar4 != (ushort)bRam20118359);
        pcVar5 = pcVar5 + 8;
        bVar6 = (byte)puVar4[1];
      } while (pcVar5 != (char *)0x2ce0253c);
LAB_0c8ef43c:
      if ((bVar6 & 1) != 0) {
        piVar3 = (int *)iRam200eb3ec;
        do {
          if (piVar3 == (int *)0x200eb3ec) {
LAB_0c8ef47a:
            iVar1 = FUN_0caa7c34(auStack_20,0x2ce42a40,0x20118358);
            while (iVar1 != 0) {
              FUN_0caa7f7c(auStack_20);
              iVar1 = FUN_0caa7c58(auStack_20);
            }
            return;
          }
          if ((uint)CONCAT11(cRam20118358,bRam20118359) == piVar3[-2]) {
            iVar1 = FUN_0c8eeabc(*(undefined4 *)(piVar3[-1] + 0x124),0x20118358,0x160,
                                 *(undefined4 *)(param_2 + 0xc));
            if (iVar1 == 0) {
              return;
            }
            goto LAB_0c8ef47a;
          }
          piVar3 = (int *)*piVar3;
        } while( true );
      }
    }
  }
  else if (*param_2 == '\v') {
    FUN_0caa8730(auStack_28,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = FUN_0caa9494(auStack_28,0x2ce07a58,0x20118288);
    if (iVar1 != 0) {
      for (piVar3 = (int *)iRam200eb3ec; piVar3 != (int *)0x200eb3ec; piVar3 = (int *)*piVar3) {
        if ((bRam20118288 | 0x80000000) == piVar3[-2]) {
          iVar1 = FUN_0c8eeb24(*(undefined4 *)(piVar3[-1] + 0x124),0x20118288,0xcc);
          if (iVar1 == 0) {
            return;
          }
          break;
        }
      }
      FUN_0caa95fc(0x2ce07a58,0x20118288);
    }
  }
  return;
}


