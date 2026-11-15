// miwear_fb_pthread_func @ 0xc044558  (thumb)

undefined4 miwear_fb_pthread_func(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (piRam200b0e70 == (int *)0x0) {
    uVar1 = 0xfffffff5;
  }
  else if (*(code **)(*piRam200b0e70 + 0x1c) == (code *)0x0) {
    uVar1 = view_outdoor_run_walk_read_datafile(piRam200b0e70,param_1);
  }
  else {
    uVar1 = (**(code **)(*piRam200b0e70 + 0x1c))();
  }
  return uVar1;
}


