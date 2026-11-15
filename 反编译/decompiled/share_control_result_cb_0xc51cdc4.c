/* share_control_result_cb @ 0xc51cdc4 */

void share_control_result_cb(undefined2 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_OV;
  undefined1 uStack_c9;
  undefined1 auStack_c8 [188];
  int iStack_c;
  undefined4 uStack_8;
  
  *(undefined2 *)(unaff_r6 + 0xe) = param_1;
  uVar2 = uRam0c51cdf0;
  if (in_OV != '\0') {
    *param_4 = (char)unaff_r5;
    uVar2 = func_0x0c4c7f24(uVar2,1000);
    *unaff_r4 = uVar2;
    return;
  }
  param_4[unaff_r7] = (char)unaff_r4;
  *(char *)(unaff_r6 + unaff_r7) = (char)unaff_r4;
  cVar1 = param_4[unaff_r5];
  *(short *)(*(char *)(param_2 + cVar1) + 0x20) = (short)cVar1;
  *(short *)(unaff_r7 + 0x1e) = (short)unaff_r5;
  *(short *)(unaff_r7 + 0x1e) = (short)cVar1;
  uStack_c9 = param_4[(char)param_4[*(int *)(param_4 + 4) + 0x10] + 0x10];
  iStack_c = (int)(char)param_4[*(int *)(param_4 + 4) + 0x10];
  uStack_8 = uRam00000021;
  func_0x0c130d74(6,uRam0c51cf00,uRam0c51cefc,uRam0c51cef8);
  iVar3 = func_0x0c4c7a94(1);
  if (iVar3 != 0) {
    func_0x0c4c8a24(iVar3,&uStack_c9,1);
    func_0x0c4c89d4(auStack_c8,0,0xb8);
    func_0x0c9d98f0(auStack_c8,uRam0c51cf04);
    func_0x0c9d98d0(auStack_c8,1);
    func_0x0c9d98e0(auStack_c8,3,0);
    func_0x0c9d8e88(auStack_c8,1);
    func_0x0c9d8e08(auStack_c8,0);
    func_0x0c9d8e40(auStack_c8,1);
    func_0x0c9d8e20(auStack_c8,0xffffffff);
    func_0x0c9d8d98(auStack_c8,uRam0c51cf08);
    func_0x0c9d8da8(auStack_c8,uRam0c51cf0c);
    func_0x0c9d98c0(auStack_c8,iVar3);
    func_0x0c9d8d50(auStack_c8,1);
    func_0x0c9d8d18(auStack_c8,uRam0c51cf10);
    if (*pcRam0c51cf14 != '\0') {
      return;
    }
    func_0x0c9d8ed0(auStack_c8);
    return;
  }
  func_0x0c130d74(3,uRam0c51cf18,uRam0c51cefc,uRam0c51cef8);
  return;
}

