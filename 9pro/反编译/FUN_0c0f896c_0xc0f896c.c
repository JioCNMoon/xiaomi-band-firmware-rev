// FUN_0c0f896c @ 0xc0f896c  (thumb)

void FUN_0c0f896c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x70) = param_2;
    iVar1 = FUN_0c4844c6(*(int *)(param_1 + 0x30) + 4,1,param_2);
  }
  iVar5 = *(int *)(iVar1 + 0x10);
  uVar2 = app_widget_on_pause(iVar1,*(undefined4 *)(iVar1 + 0x20));
  *(char *)(param_1 + 6) = (char)uVar2;
  puVar3 = *(undefined1 **)(iVar5 + 0xa0);
  if (*(int *)(puVar3 + 0x30) != 0) {
    puVar4 = *(undefined4 **)(puVar3 + 0xc);
    *(undefined4 **)(puVar3 + 0xc) = puVar4 + 4;
    iVar1 = *(int *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(iVar1 + -0xc);
    *puVar4 = *(undefined4 *)(iVar1 + -0x10);
    puVar4[1] = uVar6;
    puVar3 = (undefined1 *)(uint)*(byte *)(iVar1 + -8);
    *(byte *)(puVar4 + 2) = *(byte *)(iVar1 + -8);
    FUN_0c0f896c(*(undefined4 *)(iVar5 + 0xa0),uVar2);
    uVar2 = extraout_r1;
  }
  if (*(int *)(iVar5 + 0x9c) != 0) {
    FUN_0c0f8afc(param_1,uVar2,*(undefined4 *)(param_1 + 0xc));
    puVar3 = *(undefined1 **)(param_1 + 0xc);
    if (*(undefined1 **)(*(int *)(param_1 + 0x14) + 4) < puVar3) {
      *(undefined1 **)(*(int *)(param_1 + 0x14) + 4) = puVar3;
    }
    (**(code **)(iVar5 + 0x9c))(param_1);
  }
  uVar7 = FUN_0c064b80();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar1 != 0) {
    iVar5 = FUN_0c0667a4(iVar1,*puVar3);
    if (iVar5 == 0) {
      FUN_0c100dfc((int)uVar7,0x2c64a8ce,puVar3,iVar1);
      FUN_0c0f896c((int)uVar7,3);
    }
  }
  return;
}


