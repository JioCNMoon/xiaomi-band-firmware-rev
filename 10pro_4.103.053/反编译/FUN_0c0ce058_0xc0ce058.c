// FUN_0c0ce058 @ 0xc0ce058  (thumb)

void FUN_0c0ce058(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    bVar1 = *(byte *)(param_2 + param_4 + 0xd3a);
    uVar2 = (uint)bVar1;
    if (uVar2 < 0xe) {
      if ((uVar2 == 0) ||
         (4 < (int)((uint)*(byte *)(param_2 + 0xd40) -
                   (uint)*(byte *)(param_4 * 0xf + param_2 + uVar2 + 0xcdf)))) {
        *(byte *)(param_2 + param_4 * 0xf + uVar2 + 0xce0) = *(byte *)(param_2 + 0xd40);
        *(undefined4 *)(param_2 + (param_4 * 0xf + uVar2 + 0x2de) * 4) = param_1;
        *(byte *)(param_2 + param_4 + 0xd3a) = bVar1 + 1;
      }
    }
    return;
  }
  bVar1 = *(byte *)(param_2 + param_4 + 0xd3d);
  uVar2 = (uint)bVar1;
  if (uVar2 < 0xf) {
    if ((uVar2 == 0) ||
       (4 < (int)((uint)*(byte *)(param_2 + 0xd40) -
                 (uint)*(byte *)(param_4 * 0xf + param_2 + uVar2 + 0xd0c)))) {
      *(byte *)(param_2 + param_4 * 0xf + uVar2 + 0xd0d) = *(byte *)(param_2 + 0xd40);
      *(undefined4 *)(param_2 + (param_4 * 0xf + uVar2 + 0x30a) * 4 + 4) = param_1;
      *(byte *)(param_2 + param_4 + 0xd3d) = bVar1 + 1;
    }
  }
  return;
}


