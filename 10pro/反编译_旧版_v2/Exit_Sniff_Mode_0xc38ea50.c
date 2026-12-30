// Exit_Sniff_Mode @ 0xc38ea50  (FUN_0c3a2658)

int Exit_Sniff_Mode(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c689664(0x860);
  if (iVar1 != 0) {
    Slave_Page_Response_Timeout(iVar1,param_1);
  }
  return iVar1;
}


