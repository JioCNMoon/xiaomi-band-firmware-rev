// Read_Failed_Contact_Counter @ 0xc39962c  (FUN_0c3a2658)

void Read_Failed_Contact_Counter(undefined4 param_1,char *param_2,undefined4 param_3)

{
  func_0x0c130d20(7,0x2cb7736c,0x2cb767a4,*param_2);
  if (*param_2 == '\n') {
    func_0x0c398cac(param_3,param_2);
    return;
  }
  if (*param_2 != '\v') {
    return;
  }
  Read_Local_Extended_Features(param_3,param_2);
  return;
}


