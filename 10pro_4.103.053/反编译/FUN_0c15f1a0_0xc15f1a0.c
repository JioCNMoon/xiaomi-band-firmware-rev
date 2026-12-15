// FUN_0c15f1a0 @ 0xc15f1a0  (thumb)

int FUN_0c15f1a0(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined1 *unaff_r7;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    param_1 = unaff_r5 * 2;
    puVar1 = (uint *)(int)(short)((ushort)(((uint)param_2 & 0xff) << 8) |
                                 (ushort)((uint)param_2 >> 8) & 0xff);
    puVar3 = param_2;
    piVar5 = (int *)register0x00000054;
    if (param_1 == 0) {
      bVar7 = *param_2 <= *puVar1;
      bVar6 = *puVar1 == *param_2;
      if (bVar6) {
        bVar7 = param_2[4] <= puVar1[4];
        bVar6 = puVar1[4] == param_2[4];
        if (bVar6) {
          return 0;
        }
      }
      if (bVar7 && !bVar6) {
        return 1;
      }
      return -1;
    }
  }
  else {
    piVar5 = &uStack_8;
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar4 = 0x3d;
      goto LAB_0c15f236;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar4 = 0x3e;
      goto LAB_0c15f236;
    }
    if (param_2 == (uint *)0x0) {
      do {
        uVar4 = 0x3f;
LAB_0c15f236:
        uStack_8 = 0x2cbda4e4;
        FUN_0c175ce8(3,0x2cbdbac8,uVar4,0x2cd81988);
        FUN_0c173b98();
      } while( true );
    }
    param_4 = (undefined4 *)0x2cd8197c;
    puVar1 = puRam2cd81980;
    puVar3 = puRam2cd81984;
    param_3 = param_2;
    unaff_r7 = (undefined1 *)register0x00000054;
  }
  uVar4 = *param_4;
  *piVar5 = (int)puVar1;
  piVar5[1] = (int)puVar3;
  uVar4 = FUN_0c171ac0(0x2cd864e8,0x1c,param_3,uVar4);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  FUN_0c171d7c(uVar4,0x2cbdbbd4);
  iVar2 = FUN_0c163508(4,8);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(int *)(param_1 + 0x34) = iVar2;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar2 + 0x2c) = 0x1c04ae69;
  *(undefined4 *)(iVar2 + 0x30) = uVar4;
  return iVar2;
}


