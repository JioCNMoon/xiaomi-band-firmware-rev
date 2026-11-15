// create_watchface_list_json @ 0xc98440c  (FUN_0c3a2658)

void create_watchface_list_json(void)

{
  int iVar1;
  int aiStack_28 [5];
  
  iVar1 = 0;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  func_0x0c141fe0(1,aiStack_28);
  iRam2013e968 = aiStack_28[0];
  if (499999999 < aiStack_28[2]) {
    iRam2013e968 = aiStack_28[0] + 1;
  }
  iRam2013e968 = iRam2013e968 - iRam2013e964;
  func_0x0c31af80(0x2ccaa684);
  func_0x0c981584(0x12,0,0);
  if (4 < iRam2013e960) {
    if (iRam2013e960 < 10) {
      iVar1 = 0x3c;
    }
    else if (iRam2013e960 == 10) {
      iVar1 = 300;
    }
    else {
      iVar1 = 600;
    }
  }
  if (iVar1 <= iRam2013e968) {
    func_0x0c2239dc(0x2013e970);
    return;
  }
  func_0x0c984364();
  return;
}


