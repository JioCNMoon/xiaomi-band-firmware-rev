// FUN_0c853e74 @ 0xc853e74  (thumb)

/* WARNING: Possible PIC construction at 0x0c853f88: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c853f8c) */
/* WARNING: Removing unreachable block (ram,0x0c854002) */
/* WARNING: Removing unreachable block (ram,0x0c854048) */
/* WARNING: Removing unreachable block (ram,0x0c854058) */
/* WARNING: Removing unreachable block (ram,0x0c854014) */
/* WARNING: Removing unreachable block (ram,0x0c854036) */
/* WARNING: Removing unreachable block (ram,0x0c854046) */
/* WARNING: Removing unreachable block (ram,0x0c85401c) */
/* WARNING: Removing unreachable block (ram,0x0c854028) */
/* WARNING: Removing unreachable block (ram,0x0c854024) */

void FUN_0c853e74(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (cRam201165f0 == '\0') {
    cRam201165f0 = '\x01';
    uRam201165f8 = func_0x0c596978(0xc8538fd,0,1,0x201165f0,param_4);
    uRam201165f4 = func_0x0c596978(0xc853b81,0);
  }
  func_0x0c595e00(param_2 + 0x5c,0,0x58);
  *(undefined4 *)(param_2 + 0x98) = 200;
  *(undefined4 *)(param_2 + 0x5c) = 0x120;
  *(undefined4 *)(param_2 + 0x60) = 200;
  *(undefined4 *)(param_2 + 0xa8) = 0x8a;
  *(undefined4 *)(param_2 + 0x9c) = 0x40;
  *(undefined4 *)(param_2 + 100) = 0x28;
  *(undefined4 *)(param_2 + 0x6c) = 0x18;
  *(undefined4 *)(param_2 + 0x68) = 0x82;
  *(undefined4 *)(param_2 + 0xa0) = 0xff222222;
  *(undefined1 *)(param_2 + 0x70) = 3;
  *(undefined4 *)(param_2 + 0x74) = 0x80000000;
  *(undefined4 *)(param_2 + 0xac) = 0x5a;
  *(undefined4 *)(param_2 + 0x84) = 0x2cdf5be8;
  *(undefined4 *)(param_2 + 0x90) = 0x94;
  *(undefined4 *)(param_2 + 0xa4) = 0x2cdf5ca0;
  *(undefined4 *)(param_2 + 0x88) = 5;
  *(undefined4 *)(param_2 + 0x94) = 0x8c;
  *(undefined1 *)(param_2 + 0x8c) = 1;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0x80) = 0;
  *(undefined1 *)(param_2 + 0xb0) = 0;
  *(undefined1 *)(param_2 + 0xb2) = 0;
  func_0x0c596f60(param_2,0,0);
  func_0x0c597288(param_2,0,0);
  func_0x0c595b40(param_2,0);
  func_0x0c5964b8(param_2,2);
  func_0x0c5964b8(param_2,0x10);
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c596cf0(uVar1,1);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c596f60(uVar1,0,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  (*(code *)0x2c5665)(uVar1,0,0);
  return;
}


