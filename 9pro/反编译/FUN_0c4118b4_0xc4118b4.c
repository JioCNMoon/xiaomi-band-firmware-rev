// FUN_0c4118b4 @ 0xc4118b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c412636) */
/* WARNING: Removing unreachable block (ram,0x0c41180e) */
/* WARNING: Removing unreachable block (ram,0x0c4117ba) */
/* WARNING: Removing unreachable block (ram,0x0c4125b4) */
/* WARNING: Removing unreachable block (ram,0x0c4125c2) */
/* WARNING: Removing unreachable block (ram,0x0c4117c2) */
/* WARNING: Removing unreachable block (ram,0x0c411792) */
/* WARNING: Removing unreachable block (ram,0x0c4117d6) */
/* WARNING: Removing unreachable block (ram,0x0c4117fc) */
/* WARNING: Removing unreachable block (ram,0x0c41113e) */
/* WARNING: Removing unreachable block (ram,0x0c412630) */
/* WARNING: Removing unreachable block (ram,0x0c41181a) */
/* WARNING: Removing unreachable block (ram,0x0c411822) */
/* WARNING: Removing unreachable block (ram,0x0c4125e6) */
/* WARNING: Removing unreachable block (ram,0x0c4125ec) */
/* WARNING: Removing unreachable block (ram,0x0c41182c) */
/* WARNING: Removing unreachable block (ram,0x0c411832) */
/* WARNING: Removing unreachable block (ram,0x0c411804) */
/* WARNING: Removing unreachable block (ram,0x0c41114c) */
/* WARNING: Removing unreachable block (ram,0x0c41114e) */
/* WARNING: Removing unreachable block (ram,0x0c411150) */

undefined4 FUN_0c4118b4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *unaff_r4;
  bool bVar2;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  
  uStack00000028 = param_1;
  uStack0000002c = param_2;
  FUN_0c486028();
  FUN_0c486028();
  FUN_0c486028();
  FUN_0c486028();
  city_list_create(2,0x2c764538,0x2c764a28,0x49);
  *(undefined4 *)(unaff_r4 + 0x6c) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  *(undefined4 *)(unaff_r4 + 0x74) = 0;
  cVar1 = unaff_r4[4];
  bVar2 = cVar1 != -1;
  if (bVar2) {
    cVar1 = cVar1 + '\x01';
  }
  if (bVar2) {
    unaff_r4[4] = cVar1;
  }
  *unaff_r4 = 0;
  *(undefined2 *)(unaff_r4 + 2) = 0;
  return 0;
}


