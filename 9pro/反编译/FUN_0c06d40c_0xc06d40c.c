// FUN_0c06d40c @ 0xc06d40c  (thumb)

undefined4 FUN_0c06d40c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  
  puVar4 = *(undefined1 **)(param_1 + 0xb0);
  *(uint *)(puVar4 + 0x18) = *(uint *)(puVar4 + 0x18) & 0xfbffffff;
  uVar3 = *(uint *)(puVar4 + 0x28);
  uVar1 = *puVar4;
  *(uint *)(puVar4 + 0x28) = uVar3 & 0xfbffffff;
  uVar5 = redirect_url(param_1,*(undefined4 *)(puVar4 + 4),param_3,uVar3 & 0xfbffffff,param_4);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    uVar5 = redirect_url(param_1);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = ((uint)uVar5 ^ 1) & 0xff;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = FUN_0c4987b4(uVar1,uVar2,uVar3 & 1);
  FUN_0c45ba94(puVar4 + 0x30,0);
  return uVar2;
}


