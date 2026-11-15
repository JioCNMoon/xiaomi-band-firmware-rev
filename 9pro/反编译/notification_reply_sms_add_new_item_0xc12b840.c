// notification_reply_sms_add_new_item @ 0xc12b840  (thumb)

undefined4
notification_reply_sms_add_new_item(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  
  pbVar7 = (byte *)*param_1;
  do {
    pbVar4 = pbVar7;
    bVar1 = *pbVar4;
    pbVar2 = pbVar4;
    if (bVar1 == 0) break;
    pbVar7 = pbVar4 + 1;
  } while ((bVar1 == 0x20) || (bVar1 == 9));
  do {
    pbVar7 = pbVar2;
    uVar5 = (uint)*pbVar7;
    if ((uVar5 == 0) || (uVar5 == 9)) break;
    uVar5 = uVar5 - 0x20 & 0xff;
    pbVar2 = pbVar7 + 1;
  } while ((0x1d < uVar5) || (uVar5 = (0x28000001U >> uVar5) << 0x1f, -1 < (int)uVar5));
  *param_1 = pbVar7;
  uVar6 = (int)pbVar7 - (int)pbVar4;
  if ((uVar6 == 0) || (param_3 <= uVar6)) {
    uVar3 = 0x2b;
  }
  else {
    func_0x0c4349f0(param_2,pbVar4,uVar6,uVar5,param_4);
    uVar3 = 0;
    *(undefined1 *)(param_2 + uVar6) = 0;
  }
  return uVar3;
}


