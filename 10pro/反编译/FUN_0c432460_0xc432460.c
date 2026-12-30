// FUN_0c432460 @ 0xc432460  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c432460(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_274;
  undefined4 auStack_270 [7];
  undefined1 auStack_254 [12];
  char cStack_248;
  int iStack_244;
  int iStack_240;
  undefined4 uStack_22c;
  undefined4 auStack_228 [129];
  
  FUN_0c130d20(6,0x2cb94370,0x2cb93db8,0x2cd1e200);
  if (param_1 == 0) {
    uVar2 = 0x2cb37f3c;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar4 = *param_2;
      if (0x2c4 < iVar4) {
        iVar4 = iVar4 + -0x2d0;
      }
      iVar8 = iVar4 / 0xc;
      iVar4 = iVar4 % 0xc;
      if (iVar4 == 0) {
        iVar4 = 0xc;
        iVar8 = iVar8 + 2000;
      }
      else if (iVar4 < 0) {
        iVar4 = iVar4 + 0xc;
        iVar8 = iVar8 + 2000;
      }
      else {
        iVar8 = iVar8 + 0x7d1;
      }
      FUN_0c141fe0(0,&uStack_280);
      const_object_test_onRegister(uStack_280,uStack_27c,auStack_254);
      uVar5 = iStack_240 + 0x76c;
      cVar1 = (char)iStack_244;
      func_0x0c4c8980(auStack_228,0,0x200);
      puVar6 = (undefined4 *)0x2cd1dfd8;
      puVar9 = &uStack_22c;
      do {
        puVar6 = puVar6 + 1;
        uVar2 = FUN_0c125c38(*puVar6);
        puVar9 = puVar9 + 1;
        *puVar9 = uVar2;
      } while (puVar6 != (undefined4 *)0x2cd1dff4);
      uVar2 = start_report_data_alarm(param_1,0);
      func_0x0c4c7e08(0);
      func_0x0c4c8628(uVar2,0x148,0x141);
      func_0x0c4c9188(uVar2,9,0);
      func_0x0c4c83f8(uVar2,0);
      FUN_0c42f58c(uVar2,iVar8,iVar4);
      miwear_power_event_history_init(uVar2,auStack_228);
      bt_file_send_result_cb(uVar2,uVar5 & 0xffff,(int)(char)(cVar1 + '\x01'),(int)cStack_248);
      func_0x0c4c83f0(uVar2,_FUN_0c432698,7,0);
      uVar3 = FUN_0c42fbe4(uVar2);
      func_0x0c4c8900(uVar3,0,0x50000);
      func_0x0c4c87f0(uVar3,0,0x50000);
      FUN_0c3ff898(uVar3,0x2010cee0,0xff,0);
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c80e8(uVar3,0x141);
      iVar7 = 0;
      func_0x0c4c9188(uVar3,9,0);
      FUN_0c42fbb0(uVar2,_FUN_0c4326a4,&UNK_0c4f2f55,0,uVar2);
      auStack_270[0] = 0;
      auStack_270[1] = 0;
      auStack_270[2] = 0;
      auStack_270[3] = 0;
      auStack_270[4] = 0;
      auStack_270[5] = 0;
      auStack_270[6] = 0;
      puVar6 = &uStack_274;
      do {
        uVar3 = FUN_0c4235d8(iVar7);
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar3;
      } while (iVar7 != 7);
      bt_start_organize_work(uVar2,auStack_270);
      if ((iStack_244 + 1 == iVar4) && (iStack_240 + 0x76c == iVar8)) {
        bt_send_complete(uVar2,1);
      }
      else {
        bt_send_complete(uVar2,0);
      }
      iVar7 = iStack_244 + 2;
      bVar11 = SBORROW4(iVar7,0xc);
      bVar10 = iVar7 == 0xc;
      if (0xc < iVar7) {
        iVar7 = 1;
      }
      if (bVar10 || iStack_244 + -10 < 0 != bVar11) {
        iStack_240 = iStack_240 + 0x76c;
      }
      else {
        iStack_240 = iStack_240 + 0x76d;
      }
      if ((iVar4 == iVar7) && (iVar8 == iStack_240)) {
        bt_send_complete(uVar2,2);
      }
      func_0x0c4c7e08(1);
      return;
    }
    uVar2 = 0x2cbe3cf8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e200,uVar2);
  return;
}


