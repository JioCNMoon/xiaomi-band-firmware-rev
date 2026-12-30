// FUN_0c00b700 @ 0xc00b700  (thumb)

void FUN_0c00b700(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    bVar1 = *(byte *)(param_2 + param_4 + 0xcfa);
    uVar2 = (uint)bVar1;
    if (uVar2 < 0xe) {
      if ((uVar2 == 0) ||
         (4 < (int)((uint)*(byte *)(param_2 + 0xd00) -
                   (uint)*(byte *)(param_4 * 0xf + param_2 + uVar2 + 0xc9f)))) {
        *(byte *)(param_2 + param_4 * 0xf + uVar2 + 0xca0) = *(byte *)(param_2 + 0xd00);
        *(undefined4 *)(param_2 + (param_4 * 0xf + uVar2 + 0x2ce) * 4) = param_1;
        *(byte *)(param_2 + param_4 + 0xcfa) = bVar1 + 1;
      }
    }
    return;
  }
  bVar1 = *(byte *)(param_2 + param_4 + 0xcfd);
  uVar2 = (uint)bVar1;
  if (uVar2 < 0xf) {
    if ((uVar2 == 0) ||
       (4 < (int)((uint)*(byte *)(param_2 + 0xd00) -
                 (uint)*(byte *)(param_4 * 0xf + param_2 + uVar2 + 0xccc)))) {
      *(byte *)(param_2 + param_4 * 0xf + uVar2 + 0xccd) = *(byte *)(param_2 + 0xd00);
      *(undefined4 *)(param_2 + (param_4 * 0xf + uVar2 + 0x2fa) * 4 + 4) = param_1;
      *(byte *)(param_2 + param_4 + 0xcfd) = bVar1 + 1;
    }
  }
  return;
}


