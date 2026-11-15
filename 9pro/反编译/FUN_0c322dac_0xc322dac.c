//  @ 0xc322dac  (thumb)

void FUN_0c322dac(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  int *unaff_r10;
  byte *pbVar7;
  
  do {
    uVar3 = (uint)*(ushort *)(unaff_r5 + 0x12);
    pbVar7 = (byte *)(unaff_r5 + 0x16) + uVar3;
    pbVar1 = (byte *)(unaff_r5 + 0x16);
    while (pbVar6 = pbVar1, pbVar6 < pbVar7) {
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 0) {
        if (uVar3 == 0) goto LAB_0c322dea;
        goto LAB_0c322de4;
      }
      if (pbVar6[1] == 9) {
        if (uVar3 != 0) goto LAB_0c322e1c;
        goto LAB_0c322dea;
      }
      pbVar1 = pbVar7;
      if ((int)uVar5 < (int)pbVar7 - (int)pbVar6) {
        pbVar1 = pbVar6 + uVar5 + 1;
      }
    }
    if ((uVar3 == 0) || (pbVar7 == pbVar6)) {
LAB_0c322dea:
      iVar2 = func_0x0c310f98();
      iVar4 = func_0x0c071170(10);
      *(int *)(iVar2 + 4) = iVar4;
      *(ushort *)(iVar4 + 8) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(unaff_r5 + 0x10) << 0x11) >> 0x10) >> 1);
      *(undefined1 *)(iVar4 + 7) = 0;
      *(undefined1 *)(iVar4 + 6) = *(undefined1 *)(unaff_r5 + 0x14);
      func_0x0c4349f0(iVar4,unaff_r5 + 4,6);
    }
    else {
LAB_0c322de4:
      if (pbVar6[1] != 9) goto LAB_0c322dea;
    }
LAB_0c322e1c:
    do {
      unaff_r5 = *(int *)(unaff_r5 + -4);
      if (unaff_r5 == 0) {
        if (*unaff_r8 == 0) {
          func_0x0c070790();
          if ((-1 < *unaff_r10 << 0x1e) || (iVar2 = FUN_0c3228a8(), iVar2 != 0)) {
            FUN_0c320e48();
          }
        }
        else {
          *(int **)(unaff_r4 + 0xc) = unaff_r8;
          func_0x0c310398();
        }
        func_0x0c070790();
        return;
      }
    } while ((*(char *)(unaff_r5 + 0xb) == '\x01') ||
            ((int)((uint)*(byte *)(unaff_r5 + 10) << 0x1f) < 0));
  } while( true );
}


