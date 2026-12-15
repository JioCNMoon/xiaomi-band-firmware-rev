// FUN_0c0c84ac @ 0xc0c84ac  (thumb)

void FUN_0c0c84ac(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_2 + param_3 + 0xd3a);
  uVar2 = (uint)bVar1;
  if (uVar2 < 0xe) {
    if ((uVar2 == 0) ||
       (4 < (int)((uint)*(byte *)(param_2 + 0xd40) -
                 (uint)*(byte *)(param_3 * 0xf + param_2 + uVar2 + 0xcdf)))) {
      *(byte *)(param_2 + param_3 * 0xf + uVar2 + 0xce0) = *(byte *)(param_2 + 0xd40);
      *(undefined4 *)(param_2 + (param_3 * 0xf + uVar2 + 0x2de) * 4) = param_1;
      *(byte *)(param_2 + param_3 + 0xd3a) = bVar1 + 1;
    }
  }
  return;
}


