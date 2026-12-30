// FUN_0c9c77dc @ 0xc9c77dc  (thumb)

void FUN_0c9c77dc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb258c,0x2cb8991c,0x2cdbdb1c);
    return;
  }
  func_0x0ca01218(0);
  param_1[0x16] = param_2;
  if (param_3 == 0) {
    uVar1 = 0;
    uVar4 = 0;
  }
  else {
    uVar9 = *(uint *)(param_3 + 0x10);
    uStack_30 = 0;
    uVar1 = FUN_0c9d538c(param_1[0x17],&uStack_30,param_2);
    uVar4 = uVar1;
    if (uVar1 != 0) {
      if ((int)uStack_30 < 1) {
        uVar1 = 0;
        uVar4 = uVar1;
      }
      else {
        uVar4 = 0;
        puVar5 = (uint *)(uVar1 - 4);
        do {
          puVar5 = puVar5 + 1;
          uVar4 = uVar4 + 1;
          if (uVar9 == *puVar5) {
            uVar1 = uVar9 & 0xff;
            uVar4 = uVar9;
            goto LAB_0c9c783c;
          }
        } while (uStack_30 != uVar4);
        uVar1 = 0;
        uVar4 = uVar1;
      }
    }
  }
LAB_0c9c783c:
  param_1[0x1d] = uVar4;
  FUN_0c9d5f58(uVar1);
  uVar1 = FUN_0c9d5334(param_1[0x17],param_1[0x16]);
  puVar3 = param_1 + 1;
  iVar2 = FUN_0c9c8b10(param_1[0x11],puVar3,param_1[0x17],param_1[0x16],
                       uVar1 | (param_1[0x1d] & 0xf) << 0x13,0);
  param_1[0x12] = iVar2;
  if (iVar2 != 0) {
    func_0x0ca003e0(iVar2,0,0);
  }
  uVar1 = FUN_0c9d53e4(param_1[0x17],param_1[0x16]);
  iVar2 = FUN_0c9c8b10(param_1[0x14],puVar3,param_1[0x17],param_1[0x16],
                       uVar1 | (param_1[0x1d] & 0xf) << 0x13,1);
  param_1[0x15] = iVar2;
  if (iVar2 != 0) {
    func_0x0ca003e0(iVar2,0);
  }
  puVar5 = (uint *)FUN_0c9d5410(param_1[0x17],param_1[0x16]);
  if (puVar5 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb25a8,0x2cb8991c,0x2cdbdb1c);
    return;
  }
  puVar8 = (undefined4 *)puVar5[1];
  if (puVar8 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb25cc,0x2cb8991c,0x2cdbdb1c);
    return;
  }
  if (*puVar5 == 0) {
    if (param_3 == 0) goto LAB_0c9c79a8;
  }
  else {
    if (param_3 == 0) {
      uVar1 = 0;
      do {
        uVar10 = param_1[0x17];
        uVar6 = param_1[0x18];
        uVar11 = param_1[0x13];
        uVar7 = param_1[0x16];
        uVar4 = puVar8[2];
        if ((param_1[0x12] == 0) || (uVar9 = FUN_0c9c8f54(), uVar9 != (uVar4 & 0x7fffffff))) {
          iVar2 = FUN_0c9d5294(uVar10,uVar4,&uStack_30);
          if (iVar2 < 0) {
            FUN_0c130d20(3,0x2ccb25e8,0x2cb8991c,0x2cdbdb04);
            goto LAB_0c9c7b1e;
          }
          switch(uStack_30 & 0xff) {
          case 2:
            iVar2 = FUN_0c9c9200(uVar11,uVar10,uVar7,(param_1[0x1d] & 0xf) << 0x13 | uVar4);
            break;
          case 3:
            iVar2 = FUN_0c9ca78c(uVar11,uVar10,uVar7,(param_1[0x1d] & 0xf) << 0x13 | uVar4);
            break;
          case 4:
            iVar2 = FUN_0c9cc548(uVar11,puVar3,uVar10,uVar7,uVar4,*(undefined1 *)(param_1 + 0x1d));
            break;
          case 5:
            iVar2 = FUN_0c9c8180(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4,
                                 *(undefined1 *)(param_1 + 0x1d),0);
            break;
          case 6:
            iVar2 = FUN_0c9cbdec(uVar11,puVar3,uVar6,uVar10,uVar7,*puVar8,uVar4,0,
                                 *(undefined1 *)(param_1 + 0x1d));
            if (iVar2 == 0) goto LAB_0c9c7b1e;
            FUN_0c9cc094(iVar2,puVar8,0);
            goto code_r0x0c9c7b0a;
          case 7:
            iVar2 = FUN_0c9cf2a4(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4,
                                 *(undefined1 *)(param_1 + 0x1d));
            break;
          case 8:
            iVar2 = FUN_0c9c86a0(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4);
            break;
          default:
            goto LAB_0c9c7b1e;
          }
          if (iVar2 != 0) {
code_r0x0c9c7b0a:
            if ((char)uStack_30 == '\x05') {
              app_airun_data_init(iVar2,(int)*(short *)(puVar8 + 3),
                                  (int)*(short *)((int)puVar8 + 0xe));
            }
            else {
              func_0x0ca003e0();
            }
          }
        }
LAB_0c9c7b1e:
        uVar1 = uVar1 + 1;
        puVar8 = puVar8 + 5;
      } while (uVar1 < *puVar5);
      goto LAB_0c9c79a8;
    }
    uVar1 = 0;
    do {
      uVar10 = param_1[0x17];
      uVar6 = param_1[0x18];
      uVar7 = param_1[0x16];
      uVar11 = param_1[0x13];
      uVar4 = puVar8[2];
      if ((param_1[0x12] == 0) || (uVar9 = FUN_0c9c8f54(), (uVar4 & 0x7fffffff) != uVar9)) {
        iVar2 = FUN_0c9d5294(uVar10,uVar4,&uStack_30);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2ccb25e8,0x2cb8991c,0x2cdbdb04);
          goto LAB_0c9c798e;
        }
        switch(uStack_30 & 0xff) {
        case 2:
          iVar2 = FUN_0c9c9200(uVar11,uVar10,uVar7,(param_1[0x1d] & 0xf) << 0x13 | uVar4);
          break;
        case 3:
          iVar2 = FUN_0c9ca78c(uVar11,uVar10,uVar7,(param_1[0x1d] & 0xf) << 0x13 | uVar4);
          break;
        case 4:
          iVar2 = FUN_0c9cc548(uVar11,puVar3,uVar10,uVar7,uVar4,*(undefined1 *)(param_1 + 0x1d));
          break;
        case 5:
          iVar2 = FUN_0c9c8180(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4,
                               *(undefined1 *)(param_1 + 0x1d),param_3);
          break;
        case 6:
          iVar2 = FUN_0c9cbdec(uVar11,puVar3,uVar6,uVar10,uVar7,*puVar8,uVar4,param_3,
                               *(undefined1 *)(param_1 + 0x1d));
          if (iVar2 == 0) goto LAB_0c9c798e;
          FUN_0c9cc094(iVar2,puVar8,*(undefined4 *)(param_3 + 8));
          goto code_r0x0c9c797a;
        case 7:
          iVar2 = FUN_0c9cf2a4(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4,
                               *(undefined1 *)(param_1 + 0x1d));
          break;
        case 8:
          iVar2 = FUN_0c9c86a0(uVar11,puVar3,uVar6,uVar10,uVar7,uVar4);
          break;
        default:
          goto LAB_0c9c798e;
        }
        if (iVar2 != 0) {
code_r0x0c9c797a:
          if ((uStack_30 & 0xff) == 5) {
            app_airun_data_init(iVar2,(int)*(short *)(puVar8 + 3),(int)*(short *)((int)puVar8 + 0xe)
                               );
          }
          else {
            func_0x0ca003e0();
          }
        }
      }
LAB_0c9c798e:
      uVar1 = uVar1 + 1;
      puVar8 = puVar8 + 5;
    } while (uVar1 < *puVar5);
  }
  if (*(char *)(param_3 + 0x14) != '\0') {
    uStack_2c = *(undefined4 *)(param_3 + 0x18);
    uStack_30 = 1;
    param_1[0x1a] = 1;
    param_1[0x1b] = uStack_2c;
    func_0x0ca006d0(*param_1,&UNK_0ca874f1);
  }
LAB_0c9c79a8:
  FUN_0c9d54a8(puVar5);
  return;
}


