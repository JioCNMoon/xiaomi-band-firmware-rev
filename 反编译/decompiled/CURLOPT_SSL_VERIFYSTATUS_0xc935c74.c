/* CURLOPT_SSL_VERIFYSTATUS @ 0xc935c74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CURLOPT_SSL_VERIFYSTATUS(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = _DAT_0c935cb4;
  *_DAT_0c935cb4 = unaff_r4;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r4;
  uVar3 = _DAT_0c935cbc;
  uVar2 = _DAT_0c935cb8;
  puVar1[4] = unaff_r6;
  func_0x0c688770(puVar1,uVar3);
  func_0x0c15cf48(uVar2,uRam0c935cc0,8);
  func_0x0c688770(uVar2,uRam0c935cc4);
  return;
}

