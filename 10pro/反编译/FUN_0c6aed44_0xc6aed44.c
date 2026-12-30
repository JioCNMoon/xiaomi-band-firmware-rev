// FUN_0c6aed44 @ 0xc6aed44  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aed5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6aed44(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  *(short *)(unaff_r4 + 0x40) = *(short *)(unaff_r4 + 0x40) + 1;
  if (*(code **)(unaff_r4 + 0x60) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x60))
              (in_stack_00000040,param_2,in_stack_00000048,*(undefined4 *)(unaff_r4 + 100));
  }
  return 0;
}


