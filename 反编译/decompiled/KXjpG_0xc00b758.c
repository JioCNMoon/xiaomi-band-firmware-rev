/* KXjpG @ 0xc00b758 */

void KXjpG(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_s15;
  
  uVar2 = (uint)*(byte *)(param_2 + 9);
  if (param_3 != 0) {
    bVar1 = *(byte *)(uVar2 + param_4 + 0xcfa);
    uVar3 = (uint)bVar1;
    if (uVar3 < 0xe) {
      if ((uVar3 == 0) ||
         (4 < (int)((uint)*(byte *)(uVar2 + 0xd00) -
                   (uint)*(byte *)(param_4 * 0xf + uVar2 + uVar3 + 0xc9f)))) {
        *(byte *)(uVar2 + param_4 * 0xf + uVar3 + 0xca0) = *(byte *)(uVar2 + 0xd00);
        *(undefined4 *)(uVar2 + (param_4 * 0xf + uVar3 + 0x2ce) * 4) = param_1;
        *(byte *)(uVar2 + param_4 + 0xcfa) = bVar1 + 1;
      }
    }
    return;
  }
  bVar1 = *(byte *)(uVar2 + param_4 + 0xcfd);
  uVar3 = (uint)bVar1;
  if (uVar3 < 0xf) {
    if ((uVar3 == 0) ||
       (4 < (int)((uint)*(byte *)(uVar2 + 0xd00) -
                 (uint)*(byte *)(param_4 * 0xf + param_5 + uVar3 + 0xccc)))) {
      *(byte *)(param_5 + param_4 * 0xf + uVar3 + 0xccd) = *(byte *)(uVar2 + 0xd00);
      *(undefined4 *)(param_5 + (param_4 * 0xf + uVar3 + 0x2fa) * 4 + 4) = in_s15;
      *(byte *)(uVar2 + param_4 + 0xcfd) = bVar1 + 1;
    }
  }
  return;
}

