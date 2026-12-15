// FUN_0c493e68 @ 0xc493e68  (thumb)

void FUN_0c493e68(int param_1,undefined4 param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar5 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c493f4c;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar8);
    uStack_24 = uVar8 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar5;
LAB_0c493f4c:
    iVar5 = func_0x0c595e30(iVar5,param_2,uVar1);
  }
  *(undefined1 *)(iVar5 + uVar1) = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  FUN_0c4a62e0(&uStack_24,&uStack_30);
  if (uStack_30._4_4_ == (uint *)uStack_30) {
    puVar4 = (uint *)uStack_30;
    puVar7 = (uint *)uStack_30;
    if ((uint *)uStack_30 == (uint *)0x0) goto LAB_0c493efe;
  }
  else {
    if ((int)((uint)(byte)*(uint *)uStack_30 << 0x1f) < 0) {
      pbVar2 = (byte *)((uint *)uStack_30)[2];
    }
    else {
      pbVar2 = (byte *)((int)(uint *)uStack_30 + 1);
    }
    uVar3 = FUN_0c4abaac(pbVar2);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    puVar7 = (uint *)uStack_30;
    if (0xc < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
      if ((int)((uint)(byte)((uint *)uStack_30)[3] << 0x1f) < 0) {
        pbVar2 = (byte *)((uint *)uStack_30)[5];
      }
      else {
        pbVar2 = (byte *)((int)(uint *)uStack_30 + 0xd);
      }
      uVar3 = FUN_0c4abaac(pbVar2);
      *(undefined4 *)(param_1 + 0x104) = uVar3;
      puVar7 = (uint *)uStack_30;
    }
    if (puVar7 == (uint *)0x0) goto LAB_0c493efe;
    puVar4 = puVar7;
    puVar6 = uStack_30._4_4_;
    if (uStack_30._4_4_ != puVar7) {
      do {
        while (puVar4 = puVar6 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar6[-1],*puVar4 & 0xfffffffe);
          puVar6 = puVar4;
          if (puVar4 == puVar7) goto LAB_0c493ef2;
        }
        puVar6 = puVar4;
      } while (puVar4 != puVar7);
LAB_0c493ef2:
      puVar4 = (uint *)uStack_30;
    }
  }
  uStack_30 = CONCAT44(puVar7,(uint *)uStack_30);
  FUN_0c9c1eac(puVar4,iStack_28 - (int)puVar4);
LAB_0c493efe:
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


