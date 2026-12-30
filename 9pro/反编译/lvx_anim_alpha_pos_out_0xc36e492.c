// lvx_anim_alpha_pos_out @ 0xc36e492  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 lvx_anim_alpha_pos_out(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  undefined8 uVar4;
  
  puVar1 = (undefined1 *)FUN_0c4916d8(8);
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = 1;
  uVar2 = FUN_0c4916d8(0x18);
  *(undefined4 *)(puVar1 + 4) = uVar2;
  iVar3 = (**(code **)(*unaff_r5 + 0xa0))();
  if (iVar3 == 0) {
    uVar4 = FUN_0c14dd80();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
    FUN_0c469a90();
  }
  else {
    uVar4 = 0x300000000;
  }
  if (*(int *)(puVar1 + 4) != 0) {
    FUN_0c4908d4(*(int *)(puVar1 + 4),0x18);
  }
  FUN_0c4908d4(puVar1,8);
  return uVar4;
}


