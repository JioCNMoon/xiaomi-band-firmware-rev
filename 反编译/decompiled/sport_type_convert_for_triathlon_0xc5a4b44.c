/* sport_type_convert_for_triathlon @ 0xc5a4b44 */

void sport_type_convert_for_triathlon(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *puVar5;
  
  func_0x0c4c9574(param_1,param_2,0xdc);
  puVar5 = *(undefined4 **)(*unaff_r5 + 4);
  uVar3 = func_0x0c125c8c(uRam0c5a4b70);
  iVar4 = *unaff_r5;
  *puVar5 = uVar3;
  uVar3 = uRam0c5a4b74;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0xc) = 0;
  uVar1 = uRam0c5a4b90;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x24) = uVar3;
  uVar3 = uRam0c5a4b78;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x18) = uVar1;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x20) = 0;
  *(undefined1 *)(*(int *)(iVar4 + 4) + 0x15) = 0;
  iVar4 = *(int *)(iVar4 + 4);
  uVar3 = func_0x0c125c8c(uVar3);
  *(undefined4 *)(iVar4 + 0x2c) = uVar3;
  uVar2 = uRam0c5a4b94;
  uVar3 = uRam0c5a4b7c;
  iVar4 = *unaff_r5;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x50) = uVar2;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x44) = uVar1;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x4c) = 1;
  *(undefined1 *)(*(int *)(iVar4 + 4) + 0x41) = 0;
  iVar4 = *(int *)(iVar4 + 4);
  uVar3 = func_0x0c125c8c(uVar3);
  puVar5 = (undefined4 *)*unaff_r5;
  *(undefined4 *)(iVar4 + 0x58) = uVar3;
  uVar3 = uRam0c5a4b80;
  *(undefined4 *)(puVar5[1] + 100) = 0;
  *(undefined4 *)(puVar5[1] + 0x7c) = uVar3;
  *(undefined4 *)(puVar5[1] + 0x70) = uVar1;
  *(undefined4 *)(puVar5[1] + 0x78) = 2;
  *(undefined1 *)(puVar5[1] + 0x6d) = 0;
  *puVar5 = 3;
  *(undefined4 **)(unaff_r6 + 0x18) = puVar5;
  return;
}

