// FUN_0c5811ae @ 0xc5811ae  (thumb)

void FUN_0c5811ae(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c580e48(uRam2011d648,&uStack_1c,&uStack_18,&uStack_14);
  FUN_0c40a950(*(undefined4 *)(iRam2011d64c + 4),uStack_1c);
  func_0x0c4c9490(*(undefined4 *)(iRam2011d64c + 8),uStack_18);
  widget_allday_result_enable(*(undefined4 *)(iRam2011d64c + 0xc),uStack_14);
  FUN_0c408ce0(*(undefined4 *)(iRam2011d64c + 0xc),0);
  if (((iRam2011d64c != 0) && (*(int *)(iRam2011d64c + 8) != 0)) &&
     (*(int *)(iRam2011d64c + 0xc) != 0)) {
    func_0x0c4c8ef0(*(int *)(iRam2011d64c + 8),*(int *)(iRam2011d64c + 0xc),0xe,0,8);
  }
  return;
}


