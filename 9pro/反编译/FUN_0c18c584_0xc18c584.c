// FUN_0c18c584 @ 0xc18c584  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c18c584(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int iVar9;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c18a3e8(param_1,iVar1);
  iVar9 = iVar2;
  FUN_0c06b0e8(6,0x2c672322,0x2c671504,param_2,iVar2);
  if (iVar2 - 2U < 3) {
    FUN_0c06b0e8(3,0x2c67223f,0x2c671504,param_2,iVar2);
    FUN_0c18c38c(param_1,param_2);
    return;
  }
  if (iVar2 != 7) {
    if (iVar2 != 6) {
      return;
    }
    if (2 < param_2 - 0x29U) {
      return;
    }
    (**(code **)(*param_1 + 0x3c))(param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x20) = 0x18;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    return;
  }
  if (param_2 == 0x29) {
    pcVar8 = *(code **)(*param_1 + 0x5c);
    uVar3 = FUN_0c441034();
    iVar2 = (*pcVar8)(param_1,0x29,iVar1,uVar3);
    if (-1 < iVar2) {
      puVar7 = *(undefined4 **)(iVar1 + 0x28);
      FUN_0c06b0e8(6,0x2c63fc10,0x2c67233e,0x2c672fc6,*puVar7);
      FUN_0c06b0e8(6,0x2c63fc21,0x2c67233e,0x2c672fc6,(int)*(char *)(puVar7 + 1));
      FUN_0c06b0e8(6,0x2c672348,0x2c67233e,0x2c672fc6,puVar7[3]);
      FUN_0c06b0e8(6,0x2c63fbfc,0x2c67233e,0x2c672fc6,puVar7[2]);
      FUN_0c06b0e8(6,0x2c67235d,0x2c67233e,0x2c672fc6,*(undefined1 *)(puVar7 + 4));
      FUN_0c06b0e8(6,_app_watchface_respons_remove_watchface,0x2c67233e,0x2c672fc6,
                   *(undefined1 *)((int)puVar7 + 0x12));
      FUN_0c06b0e8(6,0x2c672380,0x2c67233e,0x2c672fc6,*(undefined1 *)((int)puVar7 + 0x11));
      FUN_0c06b0e8(6,0x2c672391,0x2c67233e,0x2c672fc6,*(undefined1 *)((int)puVar7 + 0x13));
      uVar5 = puVar7[5];
      uVar4 = 0x2c67233e;
      uVar3 = 0x2c6723a2;
      uVar6 = 0x2c672fc6;
LAB_0c18c6a0:
      FUN_0c06b0e8(6,uVar3,uVar4,uVar6,uVar5);
      return;
    }
  }
  else if (param_2 == 0x2a) {
    pcVar8 = *(code **)(*param_1 + 0x5c);
    uVar3 = FUN_0c441034();
    iVar2 = (*pcVar8)(param_1,0x2a,iVar1,uVar3);
    if (-1 < iVar2) {
      puVar7 = *(undefined4 **)(iVar1 + 0x28);
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      FUN_0c06b0e8(6,0x2c63fbfc,0x2c6723b6,0x2c672fdf,*puVar7);
      FUN_0c06b0e8(6,0x2c63fc10,0x2c6723b6,0x2c672fdf,puVar7[1]);
      FUN_0c06b0e8(6,0x2c63fc21,0x2c6723b6,0x2c672fdf,(int)*(char *)(puVar7 + 2));
      FUN_0c06b0e8(6,0x2c672391,0x2c6723b6,0x2c672fdf,*(undefined1 *)((int)puVar7 + 9));
      uVar5 = (uint)*(ushort *)((int)puVar7 + 10);
      uVar4 = 0x2c6723b6;
      uVar3 = 0x2c6723c5;
      uVar6 = 0x2c672fdf;
      goto LAB_0c18c6a0;
    }
  }
  else {
    if (param_2 != 0x2b) goto LAB_0c18c71e;
    pcVar8 = *(code **)(*param_1 + 0x5c);
    uVar3 = FUN_0c441034();
    iVar2 = (*pcVar8)(param_1,0x2b,iVar1,uVar3);
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + 0x28) == 0) {
        return;
      }
      FUN_0c0e49c8();
      return;
    }
  }
  (**(code **)(*param_1 + 0x3c))(param_1,iVar1);
  if (iVar2 != -1) {
    return;
  }
LAB_0c18c71e:
  FUN_0c06b0e8(6,0x2c6723d6,0x2c671504,param_2,iVar9);
  return;
}


