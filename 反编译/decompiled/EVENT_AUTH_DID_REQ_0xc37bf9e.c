/* EVENT_AUTH_DID_REQ @ 0xc37bf9e */

void EVENT_AUTH_DID_REQ(int param_1,int *param_2,int param_3,char param_4)

{
  int unaff_r5;
  undefined4 uStack00000000;
  
  *(char *)(unaff_r5 + 0x14) = (char)param_3 + ((char)(param_1 >> 2) - param_4) * -0x18;
  *param_2 = param_3 + 1;
  *(undefined1 *)(unaff_r5 + 0xd) = 1;
  uStack00000000 = 1;
  func_0x0c360e68();
  return;
}

