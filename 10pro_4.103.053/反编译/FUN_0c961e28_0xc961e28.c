// FUN_0c961e28 @ 0xc961e28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c961eda) */

undefined4 FUN_0c961e28(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 uStack_b0;
  undefined4 uStack_af;
  undefined4 uStack_ab;
  undefined4 uStack_a7;
  undefined4 uStack_a3;
  undefined1 auStack_7c [56];
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_3 == 0) {
    uVar9 = FUN_0ca3dfe4(0x2cced500,0x1adf);
    puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
    iVar8 = (int)uVar9;
    puVar2 = *(undefined4 **)(*(int *)(iVar8 + 0x150) + 0xc);
    (**(code **)*puVar2)(puVar2,1);
    piVar3 = *(int **)(*(int *)(iVar8 + 0x150) + 0xc);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x150) + 4) + 0x14))
    ;
    iVar7 = *(int *)(iVar8 + 0x150);
    piVar3 = *(int **)(iVar7 + 0xc);
    iVar6 = *piVar3;
    if (*(code **)(iVar6 + 0xc) != (code *)0x0) {
      (**(code **)(iVar6 + 0xc))(piVar3,3);
      iVar7 = *(int *)(iVar8 + 0x150);
      piVar3 = *(int **)(iVar7 + 0xc);
      iVar6 = *piVar3;
    }
    (**(code **)(iVar6 + 4))(piVar3,*(undefined4 *)(*(int *)(iVar7 + 4) + 0x10),1);
    uStack_af = *puVar5;
    uStack_a3 = puVar5[3];
    uStack_ab = puVar5[1];
    uStack_a7 = puVar5[2];
    uStack_b0 = 0x30;
    piVar3 = *(int **)(*(int *)(iVar8 + 0x150) + 0xc);
    (**(code **)(*piVar3 + 0x1c))(piVar3,&uStack_b0,auStack_7c,0x11);
    piVar3 = *(int **)(*(int *)(iVar8 + 0x150) + 0xc);
    (**(code **)(*piVar3 + 4))
              (piVar3,*(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x150) + 4) + 0x10),0);
    puVar2 = *(undefined4 **)(*(int *)(iVar8 + 0x150) + 0xc);
    uVar4 = (**(code **)*puVar2)(puVar2,0);
    return uVar4;
  }
  FUN_0ca61a5c(2,&uStack_28);
  iVar8 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  *(uint *)(param_3 + 0x218) = uStack_28 * 1000000 + uVar1;
  *(uint *)(param_3 + 0x21c) =
       iStack_24 +
       (((iVar8 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar8) -
       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  FUN_0ca6c144(0,param_3 + 0x220,&UNK_0c964d81);
  return 0;
}


