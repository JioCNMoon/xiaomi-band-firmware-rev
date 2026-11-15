/* PubIdentity @ 0xc4ddf10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PubIdentity(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x11) = unaff_r5;
  iVar1 = func_0x0c4ba2f8(0x11,param_2,param_3,_DAT_0c4de118);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4e1e70(1);
  puVar2 = (undefined4 *)*piRam0c4ddf60;
  func_0x0c4bb1fc(6,*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5],0);
  return;
}

