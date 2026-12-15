// FUN_0c83bd3c @ 0xc83bd3c  (thumb)

void FUN_0c83bd3c(void)

{
  ushort uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  char *pcVar6;
  uint uVar7;
  
  if (*(short *)(unaff_r4 + 8) == 2) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
    if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x30))
                                 (*(undefined4 *)(unaff_r4 + 0x18));
      if (pcVar3 == (char *)0x0) {
        FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
        pcVar3 = (char *)FUN_0c83bb5c();
        if (pcVar3 == (char *)0x0) {
          FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
          return;
        }
        FUN_0c83d578(pcVar3 + 0x22,*(undefined4 *)(unaff_r4 + 0x10),0x40);
        FUN_0c83d578(pcVar3 + 99,*(undefined4 *)(unaff_r4 + 0x14),0x40);
        FUN_0c83d578(pcVar3 + 0xa4,*(undefined4 *)(unaff_r4 + 0x18),0x20);
      }
      FUN_0c83d578(pcVar3 + 1,*(undefined4 *)(unaff_r4 + 0xc),0x20);
      iVar4 = **(int **)(unaff_r7 + 0x1c);
      *pcVar3 = *(char *)(unaff_r4 + 0x1d);
      (*(code *)**(undefined4 **)(iVar4 + 0x60))(pcVar3);
      uVar1 = *(ushort *)(unaff_r4 + 0x20);
      uVar7 = (uint)uVar1;
      FUN_0ca4ef40(6,0,0x2ccb4478,0x2ccbb310);
      if (uVar7 < 0x19) {
        *(ushort *)(pcVar3 + 0x180) = uVar1;
        if (uVar7 != 0) {
          uVar5 = 0;
          pcVar6 = pcVar3;
          do {
            *(undefined2 *)(pcVar6 + 0x182) =
                 *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + uVar5 * 0x30 + 10);
            *(undefined2 *)(pcVar6 + 0x184) =
                 *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + uVar5 * 0x30 + 0xc);
            *(undefined2 *)(pcVar6 + 0x186) =
                 *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + uVar5 * 0x30 + 0x10);
            *(undefined2 *)(pcVar6 + 0x188) =
                 *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + uVar5 * 0x30 + 0x12);
            if ((uVar5 == 0) && (*(char *)(*(int *)(unaff_r4 + 0x24) + 0x18) != '\0')) {
              cVar2 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x1c));
              pcVar3[0xda] = cVar2;
              cVar2 = FUN_0c83d638(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x1c));
              pcVar3[0xdb] = cVar2;
              cVar2 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x20));
              pcVar3[0xdc] = cVar2;
              cVar2 = FUN_0c83d638(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x20));
              pcVar3[0xdd] = cVar2;
            }
            uVar5 = uVar5 + 1;
            pcVar6 = pcVar6 + 0x18;
          } while (uVar7 != uVar5);
        }
        if (*pcVar3 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c83c2fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0x3c))(unaff_r4 + 0xc);
          return;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccb44a0,0x2ccbb310);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccb4440,0x2ccbb310);
  }
  return;
}


