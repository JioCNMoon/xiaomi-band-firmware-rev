// FUN_0c77d6e0 @ 0xc77d6e0  (thumb)

void FUN_0c77d6e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  uVar5 = (uint)(param_3 << 8) >> 0x18;
  if ((((piRam2013c488 == (int *)0x0) ||
       (uVar2 = (uint)(param_3 << 0x10) >> 0x18, (uVar2 & 0x18) != 0)) ||
      (iVar9 = *(int *)(*piRam2013c488 + ((uVar2 & 0x1f) + 2) * 4), iVar9 == 0)) ||
     (((*(uint *)(iVar9 + 8) & 0xff00) != 0x300 || (iVar8 = *(int *)(iVar9 + 0x18), iVar8 == 0)))) {
    if (uVar5 != 2) {
      status_init(param_4 + -4);
      return;
    }
  }
  else {
    if (uVar5 != 2) {
      FUN_0c72ae34(iVar8 + 8,*(undefined4 *)(iVar8 + 0x14),param_4);
      return;
    }
    cVar3 = *(char *)(param_4 + 2);
    if ((cVar3 == '\0') || (cVar3 == '\n')) {
      psVar4 = *(short **)(iVar8 + 0x14);
      psVar7 = psVar4;
      if (*(int *)(iVar8 + 0x10) == 0) {
        psVar7 = *(short **)(iVar8 + 0x18);
      }
      if (psVar7 != (short *)0x0) {
        do {
          psVar6 = psVar7;
          psVar7 = *(short **)(psVar6 + -2);
          if (psVar7 == (short *)0x0) {
            psVar4 = (short *)0x0;
            if (*(ushort *)(iVar8 + 2) < (ushort)(psVar6[2] + 1U)) goto LAB_0c77d7ae;
            break;
          }
        } while ((ushort)(*psVar7 - 1U) < (ushort)(psVar6[2] + 1U));
        uStack_21 = 1;
        uStack_22 = (undefined1)((uint)param_3 >> 8);
        *(undefined **)(iVar8 + 0x1c) = &UNK_0c83d6e1;
        uStack_24 = (undefined2)param_1;
        puStack_28 = &UNK_0c83d6e1;
        FUN_0c763ddc(&puStack_28);
        *(short **)(iVar8 + 0x10) = psVar6;
        *(short **)(iVar8 + 0x14) = psVar7;
        status_init(param_4);
        return;
      }
LAB_0c77d7ae:
      *(short **)(iVar8 + 0x14) = psVar4;
      *(undefined4 *)(iVar8 + 0x10) = 0;
      sVar1 = FUN_0c77d3c8(uVar2,param_1,iVar8);
      if (sVar1 == 0) goto LAB_0c77d74e;
      cVar3 = *(char *)(param_4 + 2);
    }
    FUN_0c77cf6c(iVar9,cVar3);
  }
LAB_0c77d74e:
  status_init(param_4);
  return;
}


