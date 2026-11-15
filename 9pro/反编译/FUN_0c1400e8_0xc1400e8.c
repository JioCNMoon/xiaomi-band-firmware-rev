//  @ 0xc1400e8  (thumb)

void FUN_0c1400e8(byte *param_1,undefined4 *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  iVar2 = func_0x0c434888();
  if (iVar2 == 0) {
LAB_0c1400fc:
    pbVar7 = (byte *)0x0;
  }
  else {
    iVar3 = alarm_del_cb(param_1,0x2c6580cd,7);
    if ((iVar3 == 0) && (iVar3 = func_0x0c0667dc(param_1,0x2c6580d5), iVar3 != 0)) {
      pbVar7 = (byte *)func_0x0c071170(iVar2 + 1);
      pbVar4 = pbVar7;
      if (pbVar7 != (byte *)0x0) {
        while (uVar5 = (uint)*param_1, uVar5 != 0) {
          iVar2 = func_0x0c0667be(param_1,0x2c6580d5);
          pbVar6 = param_1 + iVar2;
          func_0x0c0675c0(pbVar4,param_1,iVar2);
          pbVar4 = pbVar4 + iVar2;
          if (*pbVar6 == 0x3a) {
            uVar5 = (uint)pbVar6[1];
            if (uVar5 != 0) {
              uVar5 = func_0x0c06756c(pbVar6 + 1);
            }
            break;
          }
          param_1 = pbVar6;
          if (*pbVar6 == 0x5c) {
            bVar1 = pbVar6[1];
            if ((bVar1 == 0x3a) || (bVar1 == 0x5c)) {
              *pbVar4 = bVar1;
              param_1 = pbVar6 + 2;
              pbVar4 = pbVar4 + 1;
            }
            else if (bVar1 == 0) {
              param_1 = pbVar6 + 1;
              *pbVar4 = 0x5c;
              pbVar4 = pbVar4 + 1;
            }
            else {
              *pbVar4 = 0x5c;
              param_1 = pbVar6 + 2;
              pbVar4[1] = pbVar6[1];
              pbVar4 = pbVar4 + 2;
            }
          }
        }
        *pbVar4 = 0;
        goto LAB_0c140102;
      }
      goto LAB_0c1400fc;
    }
    pbVar7 = (byte *)func_0x0c06756c(param_1);
  }
  uVar5 = 0;
LAB_0c140102:
  func_0x0c070790(*param_2);
  *param_2 = pbVar7;
  if (uVar5 != 0) {
    func_0x0c070790(*param_3);
    *param_3 = uVar5;
  }
  return;
}


