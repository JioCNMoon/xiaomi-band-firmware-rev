/* promise_callback_wrap_print @ 0xc3bc7f0 */

void promise_callback_wrap_print(void)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  
  uVar3 = unaff_r4[2];
  *(undefined4 *)(unaff_r5 + 200) = uVar3;
  *(char *)(unaff_r5 + 0x22) = (char)uVar3;
  bVar2 = *(byte *)(unaff_r4 + 2);
  if (*(byte *)(unaff_r5 + 0x4c) < bVar2) {
    *(byte *)(unaff_r5 + 0x4c) = bVar2;
    uVar1 = func_0x0c67e84c(*unaff_r4,unaff_r4[1],uRam0c3bc830,0);
    uVar3 = uRam0c3bc828;
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
    func_0x0c130d74(6,uRam0c3bc838,uVar3,bVar2);
    bVar2 = *(byte *)(unaff_r4 + 2);
    if (*(byte *)(unaff_r5 + 0x4d) <= bVar2) goto code_r0x0c3bc74e;
  }
  else if (*(byte *)(unaff_r5 + 0x4d) <= bVar2) goto code_r0x0c3bc74e;
  *(byte *)(unaff_r5 + 0x4d) = bVar2;
  uVar3 = func_0x0c67e84c(*unaff_r4,unaff_r4[1],uRam0c3bc830,0);
  *(undefined4 *)(unaff_r5 + 0x48) = uVar3;
  func_0x0c130d74(6,uRam0c3bc834,uRam0c3bc828,bVar2);
  bVar2 = *(byte *)(unaff_r4 + 2);
code_r0x0c3bc74e:
  *(byte *)(unaff_r5 + 0xcc) = bVar2;
  return;
}

