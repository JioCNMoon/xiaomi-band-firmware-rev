// FUN_0c83bd9a @ 0xc83bd9a  (thumb)

void FUN_0c83bd9a(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  uint uVar6;
  uint uVar7;
  
  if (*(short *)(unaff_r4 + 8) == 2) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
    if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
    }
    else {
      uVar1 = *(ushort *)(unaff_r4 + 0x20);
      uVar6 = (uint)uVar1;
      FUN_0ca4ef40(6,0,0x2ccb44f0,0x2ccbb310);
      if (uVar6 < 0x19) {
        puVar3 = (undefined1 *)
                 (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0x30))
                           (*(undefined4 *)(unaff_r4 + 0x18));
        if (puVar3 == (undefined1 *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
          puVar3 = (undefined1 *)FUN_0c83bb5c();
          if (puVar3 == (undefined1 *)0x0) {
            FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
            return;
          }
          FUN_0c83d578(puVar3 + 0x22,*(undefined4 *)(unaff_r4 + 0x10),0x40);
          FUN_0c83d578(puVar3 + 99,*(undefined4 *)(unaff_r4 + 0x14),0x40);
          FUN_0c83d578(puVar3 + 0xa4,*(undefined4 *)(unaff_r4 + 0x18),0x20);
        }
        FUN_0c83d578(puVar3 + 1,*(undefined4 *)(unaff_r4 + 0xc),0x20);
        iVar4 = **(int **)(unaff_r7 + 0x1c);
        *puVar3 = *(undefined1 *)(unaff_r4 + 0x1d);
        (*(code *)**(undefined4 **)(iVar4 + 0x60))(puVar3);
        *(ushort *)(puVar3 + 0x3da) = uVar1;
        if (uVar6 != 0) {
          uVar7 = 0;
          puVar3 = puVar3 + 0x3de;
          do {
            iVar5 = uVar7 * 0x30;
            *(undefined2 *)(puVar3 + -2) =
                 *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + uVar7 * 0x30 + 4);
            FUN_0c83d578(puVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + iVar5),0x10);
            iVar4 = *(int *)(unaff_r4 + 0x24) + iVar5;
            if (*(char *)(iVar4 + 8) != '\0') {
              *(undefined2 *)(puVar3 + 0x12) = *(undefined2 *)(iVar4 + 10);
              *(undefined2 *)(puVar3 + 0x14) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + iVar5 + 0xc);
              iVar4 = *(int *)(unaff_r4 + 0x24) + iVar5;
            }
            if (*(char *)(iVar4 + 0xe) != '\0') {
              *(undefined2 *)(puVar3 + 0x16) = *(undefined2 *)(iVar4 + 0x10);
              *(undefined2 *)(puVar3 + 0x18) =
                   *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + iVar5 + 0x12);
              iVar4 = *(int *)(unaff_r4 + 0x24) + iVar5;
            }
            uVar7 = uVar7 + 1;
            *(undefined2 *)(puVar3 + 0x1a) = *(undefined2 *)(iVar4 + 0x2c);
            uVar2 = FUN_0ca4803c(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + iVar5 + 0x28));
            *(undefined2 *)(puVar3 + 0x1c) = uVar2;
            puVar3 = puVar3 + 0x30;
          } while (uVar6 != uVar7);
        }
                    /* WARNING: Could not recover jumptable at 0x0c83c0a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 8))();
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccb44a0,0x2ccbb310);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccb44b8,0x2ccbb310);
  }
  return;
}


