// FUN_0c368504 @ 0xc368504  (thumb)

undefined4 FUN_0c368504(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined4 uStack_7c;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  uint auStack_58 [5];
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_44 = 0;
  uStack_5c = 0;
  uStack_5a = 0;
  FUN_0c347bd8(&uStack_44);
  uStack_40 = uStack_40 & 0xffffff;
  FUN_0c347bd8(&uStack_3c);
  uStack_38 = CONCAT22(0x7f00,(undefined2)uStack_38);
  uStack_30 = 0;
  iStack_34 = 0x140;
  uStack_2c = uStack_2c & 0xffff0000;
  puVar4 = (undefined4 *)FUN_0ca54430();
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_7c = 0x2cc01550;
  *puVar4 = 0;
  sVar3 = 0;
  iStack_64 = 0;
  iStack_70 = 0;
  while (iVar8 = iStack_68, iVar5 = FUN_0ca543e8(param_2,param_3,0x2cc01980,0x200d3630,0),
        iVar5 != -1) {
    switch(iVar5) {
    case 0x44:
      uStack_5c = 7;
      uStack_5a = 9;
      iStack_6c = 0x200d35ac;
      iStack_68 = 0x200d35b8;
      break;
    default:
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01958,0x2cda1a70,iVar5,*puVar4);
      break;
    case 0x4f:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0c347cb4(*puVar4,auStack_58);
      if (iVar8 != 0) goto LAB_0c368b90;
      uStack_38 = CONCAT22(uStack_38._2_2_,(short)auStack_58[1]);
      uStack_3c = auStack_58[0];
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01878,*puVar4);
      break;
    case 0x50:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0c347cb4(*puVar4,auStack_58);
      if (iVar8 != 0) {
LAB_0c368b90:
        puVar4 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cc017e4,*puVar4);
        return 0xffffffff;
      }
      uStack_40 = CONCAT22(uStack_40._2_2_,(short)auStack_58[1]);
      uStack_44 = auStack_58[0];
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01810,*puVar4);
      break;
    case 0x52:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0c368310(*puVar4,auStack_58);
      if (iVar8 < 0) goto LAB_0c368b20;
      uStack_38._0_3_ = CONCAT12((undefined1)auStack_58[0],(undefined2)uStack_38);
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01894,*puVar4);
      break;
    case 0x54:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0c368310(*puVar4,auStack_58);
      if (iVar8 < 0) {
LAB_0c368b20:
        puVar4 = (undefined4 *)FUN_0ca54424();
        FUN_0ca4ef40(6,0,0x2cc0182c,*puVar4);
        return 0xffffffff;
      }
      uStack_40 = CONCAT13((undefined1)auStack_58[0],(undefined3)uStack_40);
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01858,*puVar4);
      break;
    case 0x61:
      puVar4 = (undefined4 *)FUN_0ca54424();
      sVar3 = FUN_0ca48520(*puVar4,0,0x10);
      FUN_0ca4ef40(6,0,0x2cc01658);
    case 0x70:
      puVar4 = (undefined4 *)FUN_0ca54424();
      cVar1 = FUN_0ca4803c(*puVar4);
      if (0x1e < (byte)(cVar1 + 0x14U)) {
        FUN_0ca4ef40(6,0,0x2cc0167c);
        return 0xffffffff;
      }
      uStack_38 = CONCAT13(cVar1,(undefined3)uStack_38);
      FUN_0ca4ef40(6,0,0x2cc016ac);
      break;
    case 99:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4803c(*puVar4);
      if (iVar8 == 0) {
        uVar7 = 0x2cbf3694;
        uStack_2c = (uint)uStack_2c._1_3_ << 8;
      }
      else {
        if (iVar8 == 0x25) {
          uVar2 = 1;
        }
        else if (iVar8 == 0x26) {
          uVar2 = 2;
        }
        else {
          if (iVar8 != 0x27) {
            puVar4 = (undefined4 *)FUN_0ca54424();
            FUN_0ca4ef40(6,0,0x2cc016c8,*puVar4);
            return 0xffffffff;
          }
          uVar2 = 3;
        }
        uStack_2c = CONCAT31(uStack_2c._1_3_,uVar2);
        puVar4 = (undefined4 *)FUN_0ca54424();
        uVar7 = *puVar4;
      }
      FUN_0ca4ef40(6,0,0x2cc01738,uVar7);
      break;
    case 100:
      puVar4 = (undefined4 *)FUN_0ca54424();
      uVar6 = FUN_0ca4803c(*puVar4);
      if (0xffff < uVar6) {
        FUN_0ca4ef40(6,0,0x2cc01794);
        return 0xffffffff;
      }
      FUN_0ca4ef40(6,0,0x2cc017c8,uVar6 * 10);
      uStack_30 = uVar6;
      break;
    case 0x66:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4e8ec(*puVar4,0x2cd0f1e4,4);
      if (iVar8 != 0) {
        puVar4 = (undefined4 *)FUN_0ca54424();
        iVar8 = FUN_0ca4e8ec(*puVar4,0x2cbf5198,4);
        if (iVar8 == 0) {
          iVar8 = 1;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca54424();
          iVar8 = FUN_0ca4e8ec(*puVar4,0x2cbcd104,4);
          if (iVar8 == 0) {
            iVar8 = 2;
          }
          else {
            puVar4 = (undefined4 *)FUN_0ca54424();
            iVar8 = FUN_0ca4e8ec(*puVar4,0x2cbf0fcc,3);
            if (iVar8 != 0) {
              puVar4 = (undefined4 *)FUN_0ca54424();
              FUN_0ca4ef40(6,0,0x2cc01754,*puVar4);
              return 0xffffffff;
            }
            iVar8 = 3;
          }
        }
      }
      uStack_2c._0_2_ = CONCAT11((char)iVar8,(undefined1)uStack_2c);
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01778,*puVar4);
      break;
    case 0x69:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4803c(*puVar4);
      if (0x3fe0 < iVar8 - 0x20U) {
        FUN_0ca4ef40(6,0,0x2cc015f0);
        return 0xffffffff;
      }
      iStack_34 = iVar8;
      uVar13 = FUN_0ca9d35c((float)(longlong)iVar8);
      FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe40000);
      FUN_0ca4ef40(6,0,0x2cc01624);
      break;
    case 0x6d:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc015cc,6);
      if (iVar8 == 0) {
        iStack_70 = 1;
      }
      else {
        puVar4 = (undefined4 *)FUN_0ca54424();
        iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc09aac,3);
        if (iVar8 == 0) {
          iStack_70 = 2;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca54424();
          iVar8 = FUN_0ca4e8ec(*puVar4,0x2cbc3d68,4);
          if (iVar8 != 0) {
            puVar4 = (undefined4 *)FUN_0ca54424();
            FUN_0ca4ef40(6,0,0x2cc015d4,*puVar4);
            return 0xffffffff;
          }
          iStack_70 = 0;
        }
      }
      goto LAB_0c36870c;
    case 0x6e:
      puVar4 = (undefined4 *)FUN_0ca54424();
      uStack_7c = *puVar4;
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01640,*puVar4);
      break;
    case 0x72:
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc018b4,*puVar4);
      puVar4 = (undefined4 *)FUN_0ca54424();
      puVar10 = (ushort *)*puVar4;
      auStack_58[0] = auStack_58[0] & 0xff000000;
      iVar8 = func_0x0c5975d8(puVar10);
      if (iVar8 << 0x1f < 0) {
        FUN_0ca4ef40(6,0,0x2cc018cc);
LAB_0c368ac4:
        FUN_0ca4ef40(6,0,0x2cc01938);
        return 0xffffffff;
      }
      pcVar11 = (char *)((int)puVar10 + -1);
      while (pcVar11 = pcVar11 + 1, *pcVar11 != '\0') {
        iVar8 = FUN_0ca3e188();
        if (iVar8 == 0) {
          FUN_0ca4ef40(6,0,0x2cc01900);
          goto LAB_0c368ac4;
        }
      }
      uVar6 = func_0x0c5975d8(puVar10);
      uVar6 = uVar6 >> 1;
      iStack_64 = FUN_0ca57fd4(uVar6);
      if (iStack_64 == 0) {
        FUN_0ca4ef40(6,0,0x2cc01924);
        goto LAB_0c368ac4;
      }
      if (uVar6 != 0) {
        puVar12 = (undefined1 *)(iStack_64 + -1);
        puVar9 = puVar10 + uVar6;
        do {
          auStack_58[0]._0_3_ = (uint3)*puVar10;
          uVar2 = FUN_0ca48520(auStack_58,0,0x10);
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
          *puVar12 = uVar2;
        } while (puVar9 != puVar10);
      }
      uStack_5c = (undefined2)uVar6;
      break;
    case 0x74:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc01558,7);
      if (iVar8 != 0) {
        puVar4 = (undefined4 *)FUN_0ca54424();
        iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc01560,10);
        if (iVar8 == 0) {
          iVar8 = 1;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca54424();
          iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc0156c,0xb);
          if (iVar8 == 0) {
            iVar8 = 3;
          }
          else {
            puVar4 = (undefined4 *)FUN_0ca54424();
            iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc01578,8);
            if (iVar8 == 0) {
              iVar8 = 2;
            }
            else {
              puVar4 = (undefined4 *)FUN_0ca54424();
              iVar8 = FUN_0ca4e8ec(*puVar4,0x2cc01584,0xc);
              if (iVar8 != 0) {
                puVar4 = (undefined4 *)FUN_0ca54424();
                FUN_0ca4ef40(6,0,0x2cc01594,*puVar4);
                return 0xffffffff;
              }
              iVar8 = 4;
            }
          }
        }
      }
      uStack_40._0_3_ = CONCAT12((char)iVar8,(undefined2)uStack_40);
LAB_0c36870c:
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc015b4,*puVar4);
    }
  }
  if ((uStack_38._2_1_ == '\x01') && (iVar5 = FUN_0c347bc0(&uStack_3c), iVar5 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc019a0);
    if (iStack_64 != 0) {
      FUN_0ca57f88(iStack_64);
    }
    return 0xfffffffb;
  }
  if (iStack_68 == 0) {
    iVar8 = iStack_64;
    if (iStack_70 == 1) {
      uStack_40._2_1_ = uStack_40._2_1_ + '\x05';
joined_r0x0c368bb0:
      uStack_40 = CONCAT13(uStack_40._3_1_,CONCAT12(uStack_40._2_1_,(undefined2)uStack_40));
      if (iStack_64 != 0) {
        iVar5 = 0;
        goto LAB_0c3689b4;
      }
    }
    else {
      if (iStack_70 == 2) {
        uStack_40._2_1_ = uStack_40._2_1_ + '\n';
        goto joined_r0x0c368bb0;
      }
      if (iStack_64 != 0) {
        iVar5 = 0;
        goto LAB_0c3689b4;
      }
    }
    iStack_68 = FUN_0c347980();
    FUN_0c347a94(iStack_68,10);
    FUN_0c348268(auStack_58,0x1101);
    FUN_0c347adc(iStack_68,auStack_58);
    FUN_0c348268(auStack_58,0x111e);
    FUN_0c347adc(iStack_68,auStack_58);
    if (sVar3 != 0) {
      FUN_0c347ab8(iStack_68,sVar3);
    }
    iVar8 = FUN_0c3479c4(iStack_68,&uStack_5c);
    iVar5 = FUN_0c347980();
    FUN_0c347a48(iVar5,uStack_7c);
    iStack_6c = FUN_0c3479c4(iVar5,&uStack_5a);
    if (iVar8 == 0) goto LAB_0c3689be;
  }
  else {
    if (iStack_64 != 0) {
      FUN_0ca4ef40(6,0,0x2cc019d4);
      FUN_0ca57f88(iStack_64);
      return 0xffffffff;
    }
    if (iStack_70 == 1) {
      uStack_40._0_3_ = CONCAT12(uStack_40._2_1_ + '\x05',(undefined2)uStack_40);
    }
    else if (iStack_70 == 2) {
      uStack_40._0_3_ = CONCAT12(uStack_40._2_1_ + '\n',(undefined2)uStack_40);
    }
    iVar5 = 0;
    iStack_68 = 0;
  }
LAB_0c3689b4:
  FUN_0c347b40(iVar8,uStack_5c,0);
LAB_0c3689be:
  if (iStack_6c != 0) {
    FUN_0c347b40(iStack_6c,uStack_5a,0);
  }
  uVar7 = FUN_0c3502b8(param_1,&uStack_44,iVar8,uStack_5c,iStack_6c,uStack_5a,0x200d359c);
  FUN_0ca4ef40(6,0,0x2cc01a08,uVar7);
  if (iStack_68 != 0) {
    FUN_0c3479a4(iStack_68);
  }
  if (iStack_64 != 0) {
    FUN_0ca57f88(iStack_64);
  }
  if (iVar5 != 0) {
    FUN_0c3479a4(iVar5);
  }
  return 0;
}


