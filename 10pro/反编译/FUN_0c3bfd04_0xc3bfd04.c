// FUN_0c3bfd04 @ 0xc3bfd04  (thumb)

void FUN_0c3bfd04(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  if (param_2 == 0x2cd4643c) {
    cVar1 = *param_4;
    if (cVar1 == '\x03') {
      *(undefined1 *)(param_1 + 0x4d) = 1;
      return;
    }
    if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
      *(undefined1 *)(param_1 + 0x4d) = 0;
      return;
    }
  }
  else if (param_2 == 0x2ccf2e2c) {
    iVar3 = FUN_0c39d68c();
    if (((*(short *)(iVar3 + 4) != 9) && (iVar3 = FUN_0c39d68c(), *(short *)(iVar3 + 4) != 10)) &&
       (uVar6 = (uint)*(byte *)(param_1 + 0x4d), uVar6 == 0)) {
      uVar8 = FUN_0c67e758(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      func_0x0c4c7b80(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                      *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_1 + 0x20),uVar5,
                      (int)uVar8,uVar5);
      uStack_48 = uVar6;
      uStack_44 = uVar6;
      uStack_40 = uVar6;
      uStack_3c = uVar6;
      FUN_0c141fe0(0,&uStack_48);
      uVar2 = (int)uStack_40 / 1000000;
      uVar4 = uStack_48 * 1000 + uVar2;
      iVar3 = ((((uStack_44 +
                 ((((uStack_44 << 5 | uStack_48 >> 0x1b) - uStack_44) -
                  (uint)(uStack_48 * 0x20 < uStack_48)) * 4 | uStack_48 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_48 * 0x7c,uStack_48)) * 8 | uStack_48 * 0x7d >> 0x1d) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000,uVar2)) - iRam2010b314) -
              (uint)(uVar4 < uRam2010b310);
      bVar7 = uVar4 - uRam2010b310 < 600000;
      if ((uint)bVar7 <= (uint)-iVar3) {
        FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10),iRam2010b314,599999,-(uint)!bVar7 - iVar3);
        FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
        FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
        FUN_0c130d20(6,0x2cb7b43c,0x2cb7b3b4);
        uStack_48 = uVar6;
        uStack_44 = uVar6;
        uStack_40 = uVar6;
        uStack_3c = uVar6;
        FUN_0c141fe0(0,&uStack_48);
        uVar6 = (int)uStack_40 / 1000000;
        uRam2010b310 = uStack_48 * 1000 + uVar6;
        iRam2010b314 = ((uStack_44 +
                        ((((uStack_44 << 5 | uStack_48 >> 0x1b) - uStack_44) -
                         (uint)(uStack_48 * 0x20 < uStack_48)) * 4 | uStack_48 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_48 * 0x7c,uStack_48)) * 8 | uStack_48 * 0x7d >> 0x1d) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000,uVar6);
      }
      uVar6 = *(int *)(param_1 + 0x50) + 1;
      if (uVar6 < 0x1a) {
        *(uint *)(param_1 + 0x50) = uVar6;
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = 0;
        FUN_0c3bfa74(param_1);
      }
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c141fe0(0,&uStack_48);
      FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
      FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
      FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7b454);
    }
  }
  else {
    if (param_2 == 0x2ccdb8c8) {
      *(char *)(param_1 + 0x4e) = param_4[8];
      return;
    }
    if (param_2 == 0x2ccdb900) {
      FUN_0c130d20(6,0x2cb7b478,0x2cb7b3b4,param_4[8]);
    }
  }
  return;
}


