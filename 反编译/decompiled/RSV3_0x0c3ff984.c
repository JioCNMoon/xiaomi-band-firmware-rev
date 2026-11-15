/* sensor_co2 @ 0xc3ff984 */

/* WARNING: Removing unreachable block (ram,0x0c3ff98e) */
/* WARNING: Removing unreachable block (ram,0x0c3ff99e) */
/* WARNING: Removing unreachable block (ram,0x0c3ff9a2) */

void sensor_co2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  iVar2 = unaff_r4 + 0x18;
  coprocessor_function2(6,1,1,in_cr4,in_cr13,in_cr10);
  func_0x0c4c7f4c(iVar2,uRam0c3ffa18,param_3,*(undefined4 *)(unaff_r4 + 4));
  func_0x0c4c8a44(iVar2,uRam0c3ffa18,uVar1);
  func_0x0c4c7f4c(iVar2,uRam0c3ffa1c,uVar1);
  func_0x0c4c8a44(iVar2,uRam0c3ffa1c,uVar1);
  return;
}

