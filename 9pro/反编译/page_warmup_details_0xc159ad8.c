// page_warmup_details @ 0xc159ad8  (thumb)

void page_warmup_details(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r10;
  
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_4 + (uint)*(byte *)(unaff_r10 + 4) * 4))
            (param_1,param_2,(uint)*(byte *)(unaff_r10 + 4));
  return;
}


