// parsing_protobuf @ 0xc11e4e0  (thumb)

void parsing_protobuf(short param_1)

{
  int iVar1;
  
  iVar1 = app_home_slient_back(param_1 + 0xd);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 4) = 5;
    *(undefined2 *)(iVar1 + 2) = 0;
  }
  return;
}


