// FUN_0c0e37b4 @ 0xc0e37b4  (thumb)

int FUN_0c0e37b4(ushort *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  puVar8 = param_1 + 0xc;
  iVar1 = lv_cache_entry_dec_ref(puVar8);
  q0FR(1,param_1 + 0x14);
  uVar5 = (uint)param_1[0x2a];
  if (uVar5 != 0) {
    uVar9 = *(uint *)(param_1 + 0x2c);
    iVar10 = *(int *)(param_1 + 0x2e);
    uVar6 = (uint)param_1[5];
    iVar3 = 0;
    uVar4 = uVar6;
    FUN_0c67e758(uVar9,iVar10);
    if (uVar4 != 0 || iVar3 != 0) {
      FUN_0c124180(0x2cb243e8,0x92,0);
      while( true ) {
        pcVar2 = (code *)**(undefined4 **)param_1;
        if (pcVar2 != (code *)0x0) {
          uVar11 = (*pcVar2)(*(undefined4 **)param_1,pcVar2,
                             *(undefined4 *)(*(int *)(param_1 + 0x72) + uVar6),
                             ((undefined4 *)(*(int *)(param_1 + 0x72) + uVar6))[1],uVar9);
          pcVar2 = (code *)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 == 1) {
            return 1;
          }
        }
        iVar3 = FUN_0c0e3d10(param_1,pcVar2,uVar5,iVar1);
        if (iVar3 < 0) break;
        pcVar2 = *(code **)(*(int *)param_1 + 0x18);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(*(int *)param_1,pcVar2,*(undefined4 *)(*(int *)(param_1 + 0x72) + uVar6),
                    ((undefined4 *)(*(int *)(param_1 + 0x72) + uVar6))[1]);
        }
        uVar4 = *(uint *)(param_1 + 0x74);
        iVar3 = *(int *)(param_1 + 0x76);
        if ((int)((iVar1 - iVar3) - (uint)(uVar5 < uVar4)) < 0 ==
            (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)(uVar5 < uVar4)))) {
          FUN_0c124180(0x2cb24464,0xb7,0);
          return -0x1c;
        }
        *(uint *)(param_1 + 0x74) = uVar4 - 1;
        *(uint *)(param_1 + 0x76) = iVar3 + -1 + (uint)(uVar4 != 0);
        func_0x0c4c7d80(*(int *)(param_1 + 0x72) + uVar6,*(int *)(param_1 + 0x72) + (int)puVar8,
                        ((uVar4 - 1) - uVar5) * 8);
        iVar3 = *(int *)(param_1 + 0x76);
        if ((int)((iVar1 - iVar3) - (uint)(uVar5 < *(uint *)(param_1 + 0x74))) < 0 ==
            (SBORROW4(iVar1,iVar3) !=
            SBORROW4(iVar1 - iVar3,(uint)(uVar5 < *(uint *)(param_1 + 0x74))))) {
          return -0x1c;
        }
      }
      FUN_0c130d20(3,0x2cb246b4,0x2ccbe440,iVar3,uVar5,iVar1);
      return iVar3;
    }
    uVar4 = uVar5 - uVar6 * (uVar5 / uVar6) & 0xffff;
    iVar3 = *(int *)(param_1 + 0x28);
    if (uVar4 != 0) {
      iVar7 = uVar6 - uVar4;
      if (iVar7 != 0) {
        (**(code **)(param_1 + 10))
                  (*(undefined4 *)(param_1 + 6),uVar5 * *param_1 + iVar3,uVar5 + uVar9,
                   iVar10 + (uint)CARRY4(uVar5,uVar9),iVar7);
        uVar9 = *(uint *)(param_1 + 0x2c);
        iVar10 = *(int *)(param_1 + 0x2e);
        uVar5 = (uint)param_1[0x2a];
        iVar3 = *(int *)(param_1 + 0x28);
      }
      uVar4 = iVar7 + uVar5;
      uVar5 = uVar4 & 0xffff;
      param_1[0x2a] = (ushort)uVar4;
    }
    uVar5 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),iVar3,uVar9,iVar10,uVar5);
    if (uVar5 != param_1[0x2a]) {
      FUN_0c130d20(3,0x2cb2440c,0x2ccbe3f0,uVar5);
    }
    param_1[0x2c] = 0xffff;
    param_1[0x2d] = 0xffff;
    param_1[0x2e] = 0xffff;
    param_1[0x2f] = 0xffff;
    param_1[0x2a] = 0;
  }
  FUN_0c12697c(puVar8);
  return iVar1;
}


