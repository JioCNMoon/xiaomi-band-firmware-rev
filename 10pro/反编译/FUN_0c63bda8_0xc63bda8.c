// FUN_0c63bda8 @ 0xc63bda8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63bda8(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  uint unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  pcVar6 = (char *)(param_4 + unaff_r11);
  while ((param_3 = param_3 + 1, *param_3 == 0 || (*pcVar6 == '\0'))) {
    pcVar6 = pcVar6 + 1;
    if ((char *)(in_r12 + param_1) == pcVar6) {
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
      *(undefined1 *)(unaff_r11 + 0x114) = 0xff;
      uVar7 = 0;
      iVar8 = 0;
      puVar5 = (uint *)(unaff_r11 + 300);
      puVar3 = puVar5 + param_1;
      do {
        puVar5 = puVar5 + 1;
        bVar9 = CARRY4(*puVar5,uVar7);
        uVar7 = *puVar5 + uVar7;
        iVar8 = iVar8 + (uint)bVar9;
      } while (puVar3 != puVar5);
      *(uint *)(unaff_r7 + 8) = uVar7;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
      uVar10 = FUN_0c22987c();
      *(undefined1 *)(unaff_r7 + 0x20) = 1;
      *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
      uVar1 = uRam2ccdb904;
      if (*(int *)(unaff_r7 + 0xc) < 0) {
        FUN_0c2297a0(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x14),unaff_r7 + 0x18,uRam2ccdb904)
        ;
      }
      else if (*(int *)(unaff_r7 + 0xc) < (int)(uint)(*(uint *)(unaff_r7 + 8) < 100)) {
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        iVar8 = *(int *)(unaff_r7 + 0x10);
        uVar4 = *(undefined4 *)(iVar8 + 0x14);
        *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
        FUN_0c2297a0(uVar4,unaff_r7 + 0x18,uVar1);
        FUN_0c223b84(iVar8 + 0x18,_FUN_0c63be64,*(undefined4 *)(unaff_r7 + 8),
                     *(undefined4 *)(unaff_r7 + 0xc));
      }
LAB_0c63b8d4:
      uVar4 = FUN_0c223b84(unaff_r11 + 8,_FUN_0c63be80);
      FUN_0c130d20(6,0x2cc0e490,uVar4);
      *(undefined4 *)(unaff_r9 + 0x90) = uVar4;
      if ((*(char *)(unaff_r9 + 0x96) != '\0') &&
         (iVar8 = FUN_0c13d64c(*(undefined4 *)(unaff_r8 + 0x8c)), iVar8 < 0)) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb5f708,*puVar2);
      }
      if ((unaff_r4 & 4) != 0 || *(int *)(unaff_r7 + 0x14) != 0) {
        FUN_0c130d20(6,0x2cc0e740);
        FUN_0c21c868();
        FUN_0c0f9e48(*(undefined4 *)(unaff_r8 + 0x8c));
        FUN_0c21b874();
      }
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  uVar10 = FUN_0c22987c();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar10;
  uVar4 = *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x14);
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  FUN_0c2297a0(uVar4,unaff_r7 + 0x18,uRam2ccdb904);
  goto LAB_0c63b8d4;
}


