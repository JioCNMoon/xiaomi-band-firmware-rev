// app_control_page_destroy @ 0xc10bae0  (thumb)

undefined4 app_control_page_destroy(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_248;
  undefined1 uStack_244;
  undefined1 auStack_243 [3];
  undefined8 uStack_240;
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  pbVar1 = (byte *)FUN_0c0fffb8(param_1,1,0x2c688777,&iStack_248);
  iVar2 = FUN_0c0ffea4(param_1,2);
  if (iVar2 < 1) {
    uStack_240 = func_0x0c06b470(0);
  }
  else {
    uStack_240 = calculate_whether_have_fes(param_1,2);
  }
  if (*pbVar1 == 0x21) {
    iVar2 = func_0x0c06e718();
    pbVar9 = pbVar1 + 1;
  }
  else {
    iVar2 = func_0x0c0712b4(&uStack_240);
    pbVar9 = pbVar1;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_0c100968(param_1,0x2c64c3a9);
  }
  else {
    uVar4 = func_0x0c434c78(pbVar9,0x2c64c3e0);
    if (uVar4 == 0) {
      FUN_0c109120(param_1,0,9);
      stop_button_cb(param_1,iVar2);
    }
    else {
      uStack_244 = 0x25;
      puStack_238 = auStack_228;
      uStack_234 = 0x200;
      uStack_230 = 0;
      uStack_22c = param_1;
      while (pbVar9 < pbVar1 + iStack_248) {
        pbVar8 = pbVar9 + 1;
        if (*pbVar9 == 0x25) {
          uVar3 = FUN_0c100b5c(&puStack_238,0xfa);
          iVar10 = 1;
          pcVar7 = (char *)0x2c64c35b;
          while ((*pcVar7 != '\0' && (iVar10 <= (int)(pbVar1 + iStack_248) - (int)pbVar8))) {
            if (*pcVar7 == '|') {
              iVar10 = iVar10 + 1;
            }
            else {
              iVar6 = func_0x0c06674e(pbVar8,pcVar7,iVar10);
              if (iVar6 == 0) {
                func_0x0c4349f0(auStack_243,pbVar8,iVar10);
                auStack_243[iVar10] = 0;
                pbVar8 = pbVar8 + iVar10;
                goto LAB_0c10bc32;
              }
            }
            pcVar7 = pcVar7 + iVar10;
          }
          uVar5 = tail_add_content(param_1,0x2c64c3e3,pbVar8);
          on_destroy(param_1,1,uVar5);
LAB_0c10bc32:
          uVar11 = func_0x0c068780(uVar3,0xfa,&uStack_244,iVar2);
          uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
          uStack_230 = (int)uVar11 + uStack_230;
          pbVar9 = pbVar8;
        }
        else {
          if (uStack_234 <= uStack_230) {
            FUN_0c100b5c(&puStack_238,1);
          }
          uVar4 = (uint)*pbVar9;
          puStack_238[uStack_230] = *pbVar9;
          pbVar9 = pbVar8;
          uStack_230 = uStack_230 + 1;
        }
      }
      FUN_0c0ffd6e(&puStack_238,uVar4);
    }
    uVar3 = 1;
  }
  return uVar3;
}


