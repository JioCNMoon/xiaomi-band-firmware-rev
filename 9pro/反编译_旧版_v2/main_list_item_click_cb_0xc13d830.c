// main_list_item_click_cb @ 0xc13d830  (thumb)

void main_list_item_click_cb(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_4 < (int)(uint)(param_3 == 0)) {
    func_0x0c0669b4(param_1,0x2c6577a3);
  }
  else if (-param_4 < (int)(uint)(359999 < param_3)) {
    lVar3 = func_0x0c486984(param_3,param_4,0x15180,0);
    if (-param_4 < (int)(uint)(86399999 < param_3)) {
      FUN_0c13665c(param_1,9,0x2c6577cf);
    }
    else {
      lVar3 = lVar3 * -0x15180 + CONCAT44(param_4,param_3);
      func_0x0c486984((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xe10,0);
      FUN_0c13665c(param_1,9,0x2c6577c0);
    }
  }
  else {
    lVar1 = func_0x0c486984(param_3,param_4,0xe10,0);
    lVar3 = lVar1 * -0xe10 + CONCAT44(param_4,param_3);
    lVar2 = func_0x0c486984((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0x3c,0);
    lVar3 = lVar2 * -0x3c + lVar3;
    FUN_0c13665c(param_1,9,0x2c6577ac,(int)lVar3,lVar1,lVar2,lVar3);
  }
  return;
}


