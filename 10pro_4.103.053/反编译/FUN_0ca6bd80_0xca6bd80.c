// FUN_0ca6bd80 @ 0xca6bd80  (thumb)

undefined4 FUN_0ca6bd80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c9e77f4(param_1,0x4c,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x74);
    if (puVar3 == puVar1) {
      *(short *)(puVar3 + 0xe) = (short)*(undefined4 *)(param_1 + 0x78) - (short)puVar3;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
      puVar3[0x10] = 0;
      *puVar3 = uVar2;
      puVar3[0x11] = *(undefined4 *)(param_1 + 0x34);
      return 0;
    }
    FUN_0ca3dfe4(0x2ccff770,0x40,0);
  }
  return 0xfffffff4;
}


