//  @ 0xc23ba54  (thumb)

void FUN_0c23ba54(int param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int iStack_a0;
  int iStack_9c;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  
  func_0x0c4349c0(&iStack_a0,0);
  if (param_3 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8656,0x2c6a6b51);
  }
  else {
    iVar7 = param_3[2];
    iVar8 = param_3[3];
    uVar3 = 0x3c;
    uVar4 = 0;
    uVar15 = func_0x0c486984(iVar7,iVar8);
    uVar14 = CONCAT44(uVar4,uVar3);
    uVar10 = (uint)*(byte *)(param_3 + 10);
    iVar5 = param_3[0xb];
    uVar11 = (uint)*(byte *)(param_3 + 8);
    uVar12 = (uint)*(byte *)(param_3 + 4);
    func_0x0c06b0e8(6,0x2c6a6d18,0x2c6a5183,0x2c6a8656,param_1,param_2,*param_3,param_3[1],iVar7,
                    iVar8,uVar15,uVar14,uVar12,uVar11,uVar10,iVar5);
    if (param_4 == 0) {
      iVar2 = FUN_0c23b820(param_3,&iStack_a0);
      if (iVar2 != 0) {
        bVar1 = *(byte *)(param_3 + 4);
        if (bVar1 == 0) {
          func_0x0c23843c(&iStack_a0);
          uStack_68 = (uint)bVar1;
          func_0x0c06b0e8(6,0x2c6a6f69,0x2c6c3299,0x2c6a8656,uStack_4c,uStack_90,iStack_9c,iStack_a0
                          ,iVar7,iVar8,uVar15,uVar14,uVar12,uVar11,uVar10,iVar5);
        }
        else {
          iVar8 = param_2;
          func_0x0c06b0e8(6,0x2c6a6dfc,0x2c6a5183,0x2c6a8656,*param_3,param_3[1],param_3[6],
                          param_3[7],param_1,param_2,uVar15,uVar14,uVar12,uVar11,uVar10,iVar5);
          uStack_d8 = func_0x0c06b470(0);
          func_0x0c0712d4(&uStack_d8,&uStack_d0);
          iVar7 = uStack_d8._4_4_;
          uVar10 = (uint)uStack_d8;
          uVar9 = iStack_9c * 0x3c + iStack_a0;
          iVar5 = (int)uVar9 >> 0x1f;
          uVar15 = CONCAT44(param_3[0xb],(uint)*(byte *)(param_3 + 8));
          uVar12 = uStack_70;
          iVar2 = iStack_6c;
          uVar14 = uStack_d8;
          func_0x0c06b0e8(6,0x2c6a6e4b,0x2c6a5183,0x2c6a8656,iStack_9c,iStack_a0,uStack_c8,
                          uStack_d0._4_4_,(undefined4)uStack_d0,iVar8,uStack_d8,
                          (uint)*(byte *)(param_3 + 8),param_3[0xb],uStack_88,uVar11,uStack_70,
                          iStack_6c,uStack_8c);
          iVar6 = param_3[3];
          if (((int)((iVar5 - iVar6) - (uint)(uVar9 < (uint)param_3[2])) < 0 !=
               (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(uVar9 < (uint)param_3[2]))))
             && (iStack_6c = iStack_6c + (uint)(0xfffffda7 < uStack_70),
                bVar13 = uStack_70 + 600 < uVar10,
                (int)((iStack_6c - iVar7) - (uint)bVar13) < 0 !=
                (SBORROW4(iStack_6c,iVar7) != SBORROW4(iStack_6c - iVar7,(uint)bVar13)))) {
            func_0x0c23843c(&iStack_a0);
          }
          if (param_3[1] == param_2 && *param_3 == param_1) {
            func_0x0c06b0e8(6,0x2c6a6f0e,0x2c6a5183,0x2c6a8656,iStack_9c,iStack_a0,uStack_c8,
                            uStack_d0._4_4_,(undefined4)uStack_d0,iVar8,uVar14,uVar15,uStack_88,
                            uVar11,uVar12,iVar2,uStack_8c);
            if ((char)param_3[8] != '\0') {
              return;
            }
            *(undefined1 *)(param_3 + 8) = 1;
            func_0x0c23824c();
            return;
          }
          func_0x0c06b0e8(6,0x2c6a6f2e,0x2c6a5183,0x2c6a8656,iStack_9c,iStack_a0,uStack_c8,
                          uStack_d0._4_4_,(undefined4)uStack_d0,iVar8,uVar14,uVar15,uStack_88,uVar11
                          ,uVar12,iVar2,uStack_8c);
          func_0x0c47b6c8(param_3);
          func_0x0c06b0e8(6,0x2c6a6f4f,0x2c6a5183,0x2c6a8656);
          uStack_68 = 0;
        }
        func_0x0c1ba740(&uStack_60,&iStack_a0);
        FUN_0c23b04c(&uStack_68);
      }
    }
    else {
      uStack_d0 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_d0,&uStack_68);
      uVar3 = 0x3c;
      uVar4 = 0;
      uVar14 = func_0x0c486984(param_3[2],param_3[3]);
      func_0x0c06b0e8(6,0x2c6a6d90,0x2c6a5183,0x2c6a8656,uStack_54,uStack_58,uStack_5c,uStack_60,
                      uStack_64,uStack_68,uVar14,uVar3,uVar4,uVar12,uVar11,uVar10,iVar5);
    }
  }
  return;
}


