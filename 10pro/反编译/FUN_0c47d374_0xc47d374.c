// FUN_0c47d374 @ 0xc47d374  (thumb)

void FUN_0c47d374(int param_1)

{
  int aiStack_20 [4];
  
  if (iRam20111494 != 0) {
    FUN_0c98151c(iRam20111494);
    iRam20111494 = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c4c7aa8();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  FUN_0c141fe0(1,aiStack_20);
  FUN_0c9e447c(0x16,aiStack_20[0] - iRam20111578,uRam20111588,uRam2011158c,
               aiStack_20[0] - iRam20111578,0,0);
  uRam20111570 = 0;
  uRam20111574 = 0;
  return;
}


