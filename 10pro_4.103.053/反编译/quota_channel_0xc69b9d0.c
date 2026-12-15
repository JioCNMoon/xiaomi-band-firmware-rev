// quota_channel @ 0xc69b9d0  (thumb)

void quota_channel(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65088,0x2cc65e90,0x2cdcf204);
  }
  else if (piRam20108b44 != (int *)0x0) {
    *(undefined1 *)(piRam20108b44 + 1) = 0;
    func_0x0c5972e8();
    piVar1 = piRam20108b44;
    piRam20108b44[2] = param_1;
    piVar1[3] = 0;
    *(undefined1 *)(piVar1 + 1) = 1;
    piVar1[4] = 0;
    (**(code **)(*piVar1 + 0x84))(*piVar1,&UNK_0c69c1c1,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c69ba1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20108b44 + 0x9c))(*piRam20108b44,&UNK_0c69c179,param_1,0);
    return;
  }
  return;
}


