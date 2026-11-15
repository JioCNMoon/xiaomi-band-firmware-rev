/* emoji_arr @ 0xc45ba14 */

void emoji_arr(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int unaff_r4;
  
  if ((**(char **)(unaff_r4 + 8) != '\0') && (pbVar1 = (byte *)func_0x0c4599e4(2), *pbVar1 - 2 < 2))
  {
    func_0x0c130d74(6,uRam0c45ba60,uRam0c45ba5c,uRam0c45ba64);
    puVar2 = (undefined1 *)func_0x0c4599e4(2);
    *(undefined4 *)(puVar2 + 0x82) = 0;
    *puVar2 = 4;
    func_0x0c45b704(6);
    func_0x0c45d7c0(0);
  }
  return;
}

