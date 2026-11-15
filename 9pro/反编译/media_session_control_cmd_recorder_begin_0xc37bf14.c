// media_session_control_cmd_recorder_begin @ 0xc37bf14  (thumb)

void media_session_control_cmd_recorder_begin(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((((char *)param_2[2] == (char *)param_2[3]) &&
      (-1 < (int)((uint)*(ushort *)(param_2 + 0xb) << 0x1e))) ||
     ((*(char *)(param_1 + 8) != '\0' &&
      ((cVar1 = *(char *)param_2[2], cVar1 == '\r' || (cVar1 == '\n')))))) {
    *param_2 = 0xfffffc1e;
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    *param_2 = 0xfffffc1f;
    uVar2 = 0;
  }
  param_2[10] = uVar2;
  return;
}


