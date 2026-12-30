// FUN_0c4a629c @ 0xc4a629c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a7818: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7892: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a781c) */
/* WARNING: Removing unreachable block (ram,0x0c4a781e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7830) */
/* WARNING: Removing unreachable block (ram,0x0c4a7836) */
/* WARNING: Removing unreachable block (ram,0x0c4a7846) */
/* WARNING: Removing unreachable block (ram,0x0c4a7862) */
/* WARNING: Removing unreachable block (ram,0x0c4a7880) */
/* WARNING: Removing unreachable block (ram,0x0c4a7888) */
/* WARNING: Removing unreachable block (ram,0x0c4a7896) */
/* WARNING: Removing unreachable block (ram,0x0c4a78ba) */
/* WARNING: Removing unreachable block (ram,0x0c4a78c2) */
/* WARNING: Removing unreachable block (ram,0x0c4a78c6) */
/* WARNING: Removing unreachable block (ram,0x0c4a789c) */
/* WARNING: Removing unreachable block (ram,0x0c4a78a8) */
/* WARNING: Removing unreachable block (ram,0x0c4a78b0) */

void FUN_0c4a629c(void)

{
  uRamd0220c04 = uRamd0220c04 & 0xff9fffff;
  FUN_0c4ab4e0();
  uRamd03300a0 = uRamd03300a0 | 0x80000;
  FUN_0c4a534c();
  hwtimer_alloc();
  func_0x0c4349d0();
  (*(code *)0x27f367)();
  return;
}


