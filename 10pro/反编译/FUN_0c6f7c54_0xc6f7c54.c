// FUN_0c6f7c54 @ 0xc6f7c54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4227fe) */

undefined4
FUN_0c6f7c54(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 auStack_108 [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined1 *)(param_4 + 0x77) = param_3;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x74)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x74) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0c4c8db0(*(int *)(unaff_r4 + 0x210) + 0x2c,unaff_r5 + 8);
  uStack_4 = param_8;
  uStack_8 = param_7;
  func_0x0c4c8980(auStack_108,0,0x100);
  FUN_0c12a8bc(auStack_108,0x100,0x2ccd2e43);
  FUN_0c130d20(4,0x2cb92a18,0x2cb91c34,0x2cd1d740,auStack_108);
  return 1;
}


