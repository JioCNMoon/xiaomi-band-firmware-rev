//  @ 0xc322e10  (thumb)

void FUN_0c322e10(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  int *unaff_r10;
  byte *pbVar6;
  
  do {
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(unaff_r5 + 0x14);
    func_0x0c4349f0(param_1,unaff_r5 + 4,param_3);
LAB_0c322e1c:
    do {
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
      uVar3 = (uint)*(ushort *)(unaff_r5 + 0x12);
      pbVar6 = (byte *)(unaff_r5 + 0x16) + uVar3;
      pbVar1 = (byte *)(unaff_r5 + 0x16);
      while (pbVar5 = pbVar1, pbVar5 < pbVar6) {
        uVar4 = (uint)*pbVar5;
        if (uVar4 == 0) {
          if (uVar3 == 0) goto LAB_0c322dea;
          goto LAB_0c322de4;
        }
        if (pbVar5[1] == 9) {
          if (uVar3 != 0) goto LAB_0c322e1c;
          goto LAB_0c322dea;
        }
        pbVar1 = pbVar6;
        if ((int)uVar4 < (int)pbVar6 - (int)pbVar5) {
          pbVar1 = pbVar5 + uVar4 + 1;
        }
      }
      if ((uVar3 == 0) || (pbVar6 == pbVar5)) break;
LAB_0c322de4:
    } while (pbVar5[1] == 9);
LAB_0c322dea:
    iVar2 = func_0x0c310f98();
    param_1 = func_0x0c071170(10);
    *(int *)(iVar2 + 4) = param_1;
    param_3 = 6;
    *(ushort *)(param_1 + 8) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(unaff_r5 + 0x10) << 0x11) >> 0x10) >> 1);
    *(undefined1 *)(param_1 + 7) = 0;
  } while( true );
}


