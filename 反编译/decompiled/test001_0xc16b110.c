/* test001 @ 0xc16b110 */

/* WARNING: Possible PIC construction at 0x0c16bfbe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c16bfcc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c16bfc2) */
/* WARNING: Removing unreachable block (ram,0x0c16bfd0) */
/* WARNING: Removing unreachable block (ram,0x0c16b6dc) */
/* WARNING: Removing unreachable block (ram,0x0c16b6ec) */
/* WARNING: Removing unreachable block (ram,0x0c16b816) */
/* WARNING: Removing unreachable block (ram,0x0c16b852) */
/* WARNING: Removing unreachable block (ram,0x0c16b876) */
/* WARNING: Removing unreachable block (ram,0x0c16b726) */
/* WARNING: Removing unreachable block (ram,0x0c16b72c) */
/* WARNING: Removing unreachable block (ram,0x0c16b72e) */
/* WARNING: Removing unreachable block (ram,0x0c16b730) */
/* WARNING: Removing unreachable block (ram,0x0c16b6f4) */
/* WARNING: Removing unreachable block (ram,0x0c16b6fc) */
/* WARNING: Removing unreachable block (ram,0x0c16b732) */
/* WARNING: Removing unreachable block (ram,0x0c16b710) */
/* WARNING: Removing unreachable block (ram,0x0c16b714) */
/* WARNING: Removing unreachable block (ram,0x0c16b722) */

void test001(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint extraout_r1;
  undefined1 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  func_0x0c4c89d4();
  puVar1 = puRam0c16bffc;
  *puRam0c16bffc = 0;
  func_0x0c16b9f0();
  func_0x0c15f920(1);
  uStack_4 = 0xc16bfd1;
  uStack_8 = 0;
  uStack_18 = 0;
  uStack_14 = extraout_r1;
  uStack_10 = param_3;
  uStack_c = puVar1;
  func_0x0c4c9064(0x1041,(int)&uStack_18 + 2);
  func_0x0c4c9064(0x110d,&uStack_14);
  func_0x0c4c9064(0x110e,(int)&uStack_14 + 2);
  func_0x0c4c9064(0x1112,&uStack_10);
  func_0x0c4c9064(0x1115,(int)&uStack_10 + 2);
  func_0x0c4c9064(0x1116,&uStack_c);
  func_0x0c4c9064(0x111e,(int)&uStack_c + 2);
  func_0x0c15f920(1);
  uStack_10 = uStack_10 & 0xffbfffff;
  func_0x0c4c88cc(0x1115);
  func_0x0c15f920(1);
  uStack_10 = uStack_10 & 0xfffaffff;
  uStack_c = (undefined1 *)((uint)uStack_c & 0xfdffffff);
  uStack_18 = uStack_18 & 0xfffeffff;
  func_0x0c4c88cc(0x1041);
  uStack_14 = uStack_14 & 0xfffffffe;
  func_0x0c4c88cc(0x110d);
  func_0x0c4c88cc(0x1115,uStack_10._2_2_);
  func_0x0c4c88cc(0x111e,uStack_c._2_2_);
  uStack_10 = CONCAT22(uStack_10._2_2_,(ushort)((uStack_10 << 0x11) >> 0x11));
  func_0x0c4c88cc(0x1112);
  uStack_c = (undefined1 *)((uint)uStack_c & 0xfffffffe);
  func_0x0c4c88cc(0x1116);
  func_0x0c15f920(1);
  uStack_c = (undefined1 *)((uint)uStack_c & 0xffffffef);
  func_0x0c4c88cc(0x1116);
  func_0x0c15f920(1);
  uStack_14 = uStack_14 & 0x9ffeffff;
  func_0x0c4c88cc(0x110e);
  func_0x0c16b67c(1,0);
  return;
}

