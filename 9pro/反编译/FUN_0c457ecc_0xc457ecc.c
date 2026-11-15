//  @ 0xc457ecc  (thumb)

int FUN_0c457ecc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5,byte param_6,uint param_7,int param_8,undefined4 param_9)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_18c [36];
  undefined1 auStack_168 [47];
  byte abStack_139 [269];
  
  func_0x0c484654(auStack_18c);
  func_0x0c484654(auStack_168);
  iVar2 = func_0x0c484816(param_1 + 0x4c,0);
  if (iVar2 == 1) {
    iVar3 = func_0x0c484816(param_3,0);
    iVar2 = func_0x0c484776(auStack_18c,param_3);
    if (((iVar2 == 0) && (iVar2 = func_0x0c484d00(auStack_168,param_1 + 0x4c,param_3), iVar2 == 0))
       && (iVar2 = func_0x0c09f48c(auStack_18c,auStack_168,iVar3 == 0), iVar2 == 0)) {
      func_0x0c4349c0(abStack_139 + 1,0,param_7 + 1);
      pbVar6 = abStack_139 + 1;
      for (uVar5 = 0; param_7 != uVar5; uVar5 = uVar5 + 1) {
        for (uVar8 = 0; uVar8 < param_6; uVar8 = uVar8 + 1) {
          iVar4 = func_0x0c484816(auStack_18c);
          *pbVar6 = *pbVar6 | (byte)(iVar4 << (uVar8 & 0xff));
        }
        pbVar6 = pbVar6 + 1;
      }
      uVar5 = 0;
      pbVar6 = abStack_139 + 1;
      for (uVar8 = 1; uVar8 <= param_7; uVar8 = uVar8 + 1) {
        bVar1 = pbVar6[1];
        uVar9 = bVar1 ^ uVar5;
        uVar7 = (int)(short)(ushort)*pbVar6 * (int)(short)(~uVar9 & 1);
        pbVar6[1] = (byte)uVar7 ^ (byte)uVar9;
        uVar5 = uVar7 & uVar9 | bVar1 & uVar5;
        *pbVar6 = *pbVar6 | (byte)((~uVar9 & 1) << 7);
        pbVar6 = pbVar6 + 1;
      }
    }
    func_0x0c484664(auStack_168);
    func_0x0c484664(auStack_18c);
    if (iVar2 == 0) {
      func_0x0c09f9e4(auStack_18c);
      func_0x0c09f994(auStack_168,4);
      iVar4 = func_0x0c09fe94(param_1,param_2,param_4,param_5,abStack_139[param_7 + 1]);
      iVar2 = iVar4;
      if ((iVar4 == 0) &&
         ((param_8 == 0 || (iVar2 = func_0x0c09fdf8(param_1,param_2,param_8,param_9), iVar2 == 0))))
      {
        while (iVar2 = iVar4, param_7 != 0) {
          iVar2 = func_0x0c0a03cc(param_1,param_2,param_2,auStack_168);
          if (((iVar2 != 0) ||
              (iVar2 = func_0x0c09fe94(param_1,auStack_18c,param_4,param_5,abStack_139[param_7]),
              iVar2 != 0)) ||
             (iVar2 = func_0x0c0a05c8(param_1,param_2,param_2,auStack_18c,auStack_168),
             param_7 = param_7 - 1, iVar2 != 0)) break;
        }
      }
      func_0x0c0a07a4(auStack_18c);
      func_0x0c09f9b0(auStack_168,4);
      if (((iVar2 == 0) && (iVar2 = func_0x0c09fda4(param_1,param_2,iVar3 == 0), iVar2 == 0)) &&
         ((param_8 == 0 || (iVar2 = func_0x0c09fdf8(param_1,param_2,param_8,param_9), iVar2 == 0))))
      {
        iVar2 = func_0x0c09fb76(param_1,param_2);
      }
    }
  }
  else {
    iVar2 = -0x4f80;
  }
  return iVar2;
}


