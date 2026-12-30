// FUN_0c60a334 @ 0xc60a334  (thumb)

uint FUN_0c60a334(uint param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 unaff_d8;
  undefined8 in_d27;
  
  if (param_1 != 0) goto LAB_0c60a36e;
  VectorShiftLeftInsert(in_d27,unaff_d8,0x30);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        puVar3 = (undefined8 *)(iRam00000010 + 0x28);
      }
      else {
        if ((char)((int *)*piRam00000014)[2] != '\x16') {
          iVar2 = *(int *)*piRam00000014;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            puVar3 = (undefined8 *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60a352;
          }
        }
LAB_0c60a39c:
        puVar3 = (undefined8 *)(iRam00000010 + 0x38);
      }
    }
    else {
      puVar3 = puRam0000000c + param_2 * 2;
    }
  }
  else {
    puVar3 = (undefined8 *)(*piRam00000014 + param_2 * 0x10);
    if (puRam0000000c <= puVar3) goto LAB_0c60a39c;
  }
LAB_0c60a352:
  puVar1 = (undefined8 *)FUN_0c61dc5c(*(undefined4 *)puVar3);
  puVar3 = puRam0000000c;
  if ((*(byte *)(puVar1 + 1) & 0xf) == 0) {
    *(byte *)(puRam0000000c + 1) = *(byte *)(puVar1 + 1) & 0xf;
  }
  else {
    *puRam0000000c = *puVar1;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar1 + 1);
  }
  param_1 = (uint)*(byte *)(puRam0000000c + 1);
  puRam0000000c = puRam0000000c + 2;
LAB_0c60a36e:
  return param_1 & 0xf;
}


