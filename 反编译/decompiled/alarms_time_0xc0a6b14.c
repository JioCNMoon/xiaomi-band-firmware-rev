/* alarms_time @ 0xc0a6b14 */

void alarms_time(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int iStack00000190;
  
  iVar1 = iRam0c0a6b4c;
  iVar2 = (int)*(char *)(param_2 + 0x74 + unaff_r7);
  iStack00000190 = param_4;
  func_0x0c0a68e8(*(undefined4 *)(iRam0c0a6b4c + 0x128),iVar2,0,param_4,param_4,
                  (int)*(char *)(unaff_r6 + param_4));
  if (param_2 + 0x74 == 0) {
    return;
  }
  func_0x0c0a67f4(*(undefined4 *)(iVar1 + 0x128),iVar2,0);
  return;
}

