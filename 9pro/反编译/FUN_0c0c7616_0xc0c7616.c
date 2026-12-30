// FUN_0c0c7616 @ 0xc0c7616  (thumb)

uint * FUN_0c0c7616(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  puVar1 = (uint *)FUN_0c0c75ce(iVar5 + 6,param_4);
  if (puVar1 != (uint *)0x0) {
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    puVar1 = (uint *)(uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18);
    if ((uVar3 == 0) ||
       (iVar2 = FUN_0c0c7538(iVar5 + (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                      (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18),param_3),
       iVar2 == 0)) {
      if (puVar1 != (uint *)0x0) {
        puVar1 = (uint *)FUN_0c0c7584(iVar5 + (int)puVar1,param_3);
      }
    }
    else {
      puVar1 = (uint *)(**(code **)(*(int *)(param_2 + 0xc) + 0xc))(param_2);
    }
  }
  return puVar1;
}


