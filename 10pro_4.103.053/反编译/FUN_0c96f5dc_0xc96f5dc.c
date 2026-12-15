// FUN_0c96f5dc @ 0xc96f5dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c96b220) */

void FUN_0c96f5dc(int param_1)

{
  undefined4 unaff_r4;
  undefined1 uVar1;
  undefined1 in_OV;
  char cVar2;
  
  uVar1 = ((uint)LZCOUNT(param_1) >> 4 & 1) != 0;
  cVar2 = '\0';
  if ((bool)in_OV == false) {
    software_interrupt(0x4b05);
  }
  else {
    *(undefined4 *)(uint)(param_1 == 0) = unaff_r4;
  }
  if ((bool)in_OV) {
    software_interrupt(0x1b681b);
  }
  else {
    func_0x0caa93a0();
  }
  if (cVar2 != in_OV) {
    software_interrupt(0x4718);
  }
  if ((bool)uVar1) {
    cVar2 = '\0';
  }
  if (cVar2 == in_OV) {
    software_interrupt(0xb480);
  }
  if (!(bool)in_OV) {
    func_0x0caa93b2();
  }
  return;
}


