/* algoarh_research_id @ 0xc1d3d24 */

undefined8 algoarh_research_id(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_r4;
  undefined4 in_cr6;
  
  coprocessor_store(9,in_cr6,param_2);
  if (param_4 != 0) {
    return 0x600000000;
  }
  *unaff_r4 = *unaff_r4 + 1;
  return CONCAT44(0xffffffff,unaff_r4);
}

