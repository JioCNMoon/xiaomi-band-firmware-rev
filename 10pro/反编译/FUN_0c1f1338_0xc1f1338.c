// FUN_0c1f1338 @ 0xc1f1338  (thumb)

undefined4
FUN_0c1f1338(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int *piStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (param_9 << 0x1f < 0) {
    piVar2 = (int *)FUN_0c1cfd74(param_1,&piStack_48,param_3,param_4,0x60);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((piVar2[1] != -1) || (-1 < (int)((uint)*(byte *)(*piVar2 + 5) << 0x1b))) {
      uVar3 = ActResBP(param_1,0x2cb3af58);
      return uVar3;
    }
    if (uStack_44 == 3) {
      uVar3 = FUN_0c1e2318(param_1);
      return uVar3;
    }
    uVar7 = FUN_0c1f1230(param_1,param_7,param_8);
    if ((int)(uVar7 >> 0x20) == 6) {
      if (uStack_44 < 0xfffffff5) {
        return 0;
      }
      iVar4 = *piStack_48;
      *piStack_48 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_48,uStack_44);
      return 0;
    }
    uStack_40 = *(undefined8 *)piVar2;
    uStack_30._0_4_ = param_5;
    uStack_30._4_4_ = param_6;
    uStack_38 = uVar7;
    uVar8 = FUN_0c1bf0a8(param_1,3,piStack_48,uStack_44,*(undefined8 *)(piVar2 + 2),0x300000000,3,
                         &uStack_40,2);
    iVar4 = (int)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if ((iVar4 != 6) && (iVar4 != -1)) {
      if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar4);
      }
      uVar8 = ActResBP(param_1,0x2cb3bc8c);
    }
    uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if ((0xfffffff4 < uStack_44) &&
       (iVar4 = *piStack_48, *piStack_48 = iVar4 + -1,
       uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piStack_48,uStack_44);
    }
  }
  else {
    uVar6 = FUN_0c1cfd74(param_1,&piStack_48,param_3,param_4,0x5c);
    puVar1 = (undefined8 *)uVar6;
    if (puVar1 == (undefined8 *)0x0) {
      return 0;
    }
    if (*(char *)(puVar1 + 2) == '\0') {
      if ((0xfffffff4 < uStack_44) &&
         (iVar4 = *piStack_48, *piStack_48 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piStack_48,
                     uStack_44);
      }
      uVar3 = ActResBP(param_1,0x2cb3a944);
      return uVar3;
    }
    if (uStack_44 == 3) {
      uVar3 = FUN_0c1bf0a8(param_1,2,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4),param_5,
                           param_6,0,3,param_7,param_8,2);
      return uVar3;
    }
    uVar7 = FUN_0c1f1230(param_1,param_7,param_8);
    if ((int)(uVar7 >> 0x20) == 6) {
      if (uStack_44 < 0xfffffff5) {
        return 0;
      }
      iVar4 = *piStack_48;
      *piStack_48 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_48,uStack_44);
      return 0;
    }
    uStack_40 = *puVar1;
    uStack_38._0_4_ = param_5;
    uStack_38._4_4_ = param_6;
    uStack_30 = uVar7;
    uVar8 = FUN_0c1bf0a8(param_1,3,piStack_48,uStack_44,puVar1[1],0x300000000,3,&uStack_40,2);
    uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    if ((0xfffffff4 < uStack_44) &&
       (iVar4 = *piStack_48, *piStack_48 = iVar4 + -1,
       uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38), iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piStack_48,uStack_44);
    }
  }
  piVar2 = (int *)uVar7;
  if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar2,(int)(uVar7 >> 0x20));
  }
  return (int)uVar8;
}


