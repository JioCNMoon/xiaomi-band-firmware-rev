// FUN_0c379ff0 @ 0xc379ff0  (thumb)

undefined4 * FUN_0c379ff0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  
  uVar1 = FUN_0c077058(*(undefined4 *)(param_2 + 4),auStack_28);
  getOwnPropertyDescriptors(auStack_1c,auStack_28,uVar1);
  puVar2 = (undefined4 *)FUN_0c4593f2(auStack_1c,0x2c73f159);
  uVar1 = puVar2[1];
  uVar3 = puVar2[2];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  FUN_0c0761d8(auStack_1c);
  return param_1;
}


