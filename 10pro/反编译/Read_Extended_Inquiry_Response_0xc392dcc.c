// Read_Extended_Inquiry_Response @ 0xc392dcc  (FUN_0c3a2658)

void Read_Extended_Inquiry_Response(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + -0x20);
  cVar1 = *(char *)((int)param_1 + iVar2 + 0x5c8);
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Write_Voice_Setting();
    return;
  }
  func_0x0c38f034((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar2);
  return;
}


