/* Remote_Host_Supported_Features_Notification @ 0xc38bae8 */

void Remote_Host_Supported_Features_Notification
               (undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  
  *(byte *)(unaff_r4 + 0x76c) = param_4 | (byte)((uint)(param_2 << 0x1b) >> 0x1e);
  *(undefined2 *)(unaff_r4 + 0x773) = *(undefined2 *)(unaff_r5 + 0x2a);
  *(undefined2 *)(unaff_r4 + 0x775) = *(undefined2 *)(unaff_r5 + 0x2e);
  iVar1 = func_0x0c367470(param_1,unaff_r4 + 0x765);
  if (iVar1 != 0x12) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38bb38,uRam0c38bb34,uVar2);
  }
  *(int *)(unaff_r4 + 0x752) = *(int *)(unaff_r4 + 0x752) + 1;
  return;
}

