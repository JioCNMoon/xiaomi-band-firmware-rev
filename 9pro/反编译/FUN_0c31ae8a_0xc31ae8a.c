// FUN_0c31ae8a @ 0xc31ae8a  (thumb)

int FUN_0c31ae8a(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_3c;
  byte bStack_37;
  undefined2 uStack_36;
  uint auStack_34 [2];
  
  iVar2 = FUN_0c31ad04(param_3,&bStack_37,1);
  if (iVar2 != param_2) {
    return 0xd6;
  }
  param_3 = param_3 + (uint)bStack_37;
  uVar7 = iVar2 - (uint)bStack_37;
  if ((uint)*(byte *)(param_3 + 2) + (uint)*(byte *)(param_3 + 1) * 0x100 == 0) {
    *(uint *)(param_4 + 2) =
         (uint)*(byte *)(param_3 + 5) * 0x10000 + (uint)*(byte *)(param_3 + 4) * 0x1000000 +
         (uint)*(byte *)(param_3 + 7) + (uint)*(byte *)(param_3 + 6) * 0x100;
  }
  if (param_1 == 0x1124) {
    param_4[1] = 0;
    param_4[0xb] = 0;
    param_4[7] = 0;
    iVar2 = 1;
    uVar6 = *param_4 - 0x1c & 0xffff;
    func_0x0c4349c0(param_4 + 0xc,0,uVar6);
    do {
      if (uVar7 == 0) {
        return iVar2;
      }
      iVar3 = param_3 + 3;
      iVar9 = (uint)*(byte *)(param_3 + 2) + (uint)*(byte *)(param_3 + 1) * 0x100;
      if (iVar9 == 8) {
        if (*(char *)(param_3 + 4) == '\0') {
          iVar2 = 0xe4;
        }
        goto LAB_0c31afd2;
      }
      switch(iVar9) {
      case 0x200:
        puVar5 = param_4 + 4;
        goto code_r0x0c31affa;
      case 0x201:
        puVar5 = param_4 + 5;
        goto code_r0x0c31affa;
      case 0x202:
        *(undefined1 *)(param_4 + 6) = *(undefined1 *)(param_3 + 4);
        break;
      case 0x203:
        *(undefined1 *)((int)param_4 + 0xd) = *(undefined1 *)(param_3 + 4);
        break;
      case 0x204:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 1;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x205:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 2;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x206:
        iStack_3c = FUN_0c31ad04(iVar3,&uStack_36,0);
        iVar9 = (uint)(byte)uStack_36 + iVar3;
        param_4[0xb] = (ushort)iStack_3c;
        puVar5 = param_4 + 0xc;
        for (; uVar6 != 0; uVar6 = (0xfffd - uVar4) + uVar6 & 0xffff) {
          if (iStack_3c == 0) goto code_r0x0c31b05e;
          uVar10 = FUN_0c31ad04(iVar9,&uStack_36,1);
          iStack_3c = iStack_3c - (int)uVar10;
          iVar8 = iVar9 + (byte)uStack_36 + 2;
          *(undefined1 *)puVar5 = *(undefined1 *)(iVar9 + (uint)(byte)uStack_36 + 1);
          uVar1 = FUN_0c31ad04(iVar8,(int)((ulonglong)uVar10 >> 0x20),0);
          uVar4 = (uint)uVar1;
          if ((3 < (byte)uStack_36) || (uVar6 <= uVar4 + 2)) goto code_r0x0c31b0ae;
          *(char *)((int)puVar5 + 1) = (char)uVar1;
          *(char *)(puVar5 + 1) = (char)(uVar1 >> 8);
          func_0x0c4349f0((undefined1 *)((int)puVar5 + 3),(uint)(byte)uStack_36 + iVar8);
          puVar5 = (ushort *)((int)puVar5 + uVar4 + 3);
          iVar9 = iVar8 + (byte)uStack_36 + uVar4;
        }
        if (iStack_3c != 0) {
code_r0x0c31b0ae:
          *param_4 = param_4[0xb] + 0x1c;
          return 0xe6;
        }
code_r0x0c31b05e:
        param_4[0xb] = (*param_4 - 0x1c) - (short)uVar6;
        break;
      case 0x208:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 8;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x209:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 0x10;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x20a:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 0x20;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x20b:
        puVar5 = param_4 + 8;
code_r0x0c31affa:
        auStack_34[0] = 2;
        FUN_0c31ae74(iVar3,puVar5,auStack_34,1);
        break;
      case 0x20c:
        auStack_34[0] = 2;
        FUN_0c31ae74(iVar3,param_4 + 7,auStack_34,1);
        uVar1 = param_4[1] | 0x80;
        goto code_r0x0c31b02a;
      case 0x20d:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 0x100;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x20e:
        if (*(char *)(param_3 + 4) != '\0') {
          uVar1 = param_4[1] | 4;
          goto code_r0x0c31b02a;
        }
        break;
      case 0x20f:
        auStack_34[0] = 2;
        FUN_0c31ae74(iVar3,param_4 + 9,auStack_34,1);
        uVar1 = param_4[1] | 0x200;
code_r0x0c31b02a:
        param_4[1] = uVar1;
        break;
      case 0x210:
        auStack_34[0] = 2;
        FUN_0c31ae74(iVar3,param_4 + 10,auStack_34,1);
        param_4[1] = param_4[1] | 0x400;
        return iVar2;
      }
LAB_0c31afd2:
      iVar9 = FUN_0c31ad04(iVar3,0,1);
      auStack_34[0] = iVar9 + 3;
      if (uVar7 < auStack_34[0]) {
        return 0xe0;
      }
      uVar7 = uVar7 - auStack_34[0];
      param_3 = param_3 + auStack_34[0];
    } while( true );
  }
  if (param_1 != 0x1200) {
    if (param_1 == 0x1101) {
      for (; uVar7 != 0; uVar7 = uVar7 - auStack_34[0]) {
        iVar2 = (uint)*(byte *)(param_3 + 2) + (uint)*(byte *)(param_3 + 1) * 0x100;
        if (iVar2 == 4) {
          auStack_34[0] = 1;
          FUN_0c46085c(param_3 + 3,auStack_34,param_4 + 4);
        }
        else if (iVar2 == 8) {
          if (*(char *)(param_3 + 4) == '\0') {
            return 0xe4;
          }
          return 1;
        }
        iVar2 = FUN_0c31ad04(param_3 + 3,0,1);
        auStack_34[0] = iVar2 + 3;
        if (uVar7 < auStack_34[0]) {
          return 0xe0;
        }
        param_3 = param_3 + auStack_34[0];
      }
    }
    else {
      if (0xfd < param_1 - 0x1801U) {
        return 0xe3;
      }
      param_4[4] = (ushort)param_1;
      param_4[1] = 0;
      for (; uVar7 != 0; uVar7 = uVar7 - auStack_34[0]) {
        iVar9 = param_3 + 3;
        iVar2 = (uint)*(byte *)(param_3 + 2) + (uint)*(byte *)(param_3 + 1) * 0x100;
        if (iVar2 == 4) {
          auStack_34[0] = 2;
          uStack_36 = 0;
          iVar2 = FUN_0c31ad64(iVar9,&uStack_36,auStack_34,1);
          param_4[5] = 0;
          auStack_34[0] = 2;
          iVar3 = FUN_0c31ae74(iVar9 + iVar2,param_4 + 5,auStack_34,1);
          param_4[6] = 0;
          auStack_34[0] = 2;
          FUN_0c31ae74(iVar3 + iVar9 + iVar2,param_4 + 6,auStack_34,1);
        }
        else if (iVar2 == 0xd) {
          param_4[1] = param_4[1] | 1;
        }
        iVar2 = FUN_0c31ad04(iVar9,0,1);
        auStack_34[0] = iVar2 + 3;
        if (uVar7 < auStack_34[0]) {
          return 0xe0;
        }
        param_3 = param_3 + auStack_34[0];
      }
    }
    return 1;
  }
  param_4[1] = 0;
  param_4[9] = 0;
  if (0x18 < *param_4) {
    func_0x0c4349c0(param_4 + 10,0,*param_4 - 0x18);
  }
  iVar2 = 1;
  for (; uVar7 != 0; uVar7 = uVar7 - auStack_34[0]) {
    iVar9 = param_3 + 3;
    uVar6 = (uint)*(byte *)(param_3 + 2) + (uint)*(byte *)(param_3 + 1) * 0x100;
    if (uVar6 < 0x206) {
      if (uVar6 < 0x200) {
        if (uVar6 == 0xb) {
          iVar3 = FUN_0c31ad04(iVar9,&uStack_36,0);
          uVar6 = (uint)*(byte *)(param_3 + iVar3 + (uint)(byte)uStack_36 + 2);
          if (uVar6 != 0) {
            uVar6 = 1;
            iVar3 = iVar3 + 1;
          }
          uVar4 = (uint)param_4[9] + iVar3 & 0xffff;
          param_4[9] = (ushort)((uint)param_4[9] + iVar3);
          if (*param_4 - 0x18 < uVar4) goto LAB_0c31b24e;
          func_0x0c4349f0((int)param_4 + (uVar4 - iVar3) + 0x14,(byte)uStack_36 + 3 + param_3,
                          iVar3 - uVar6);
          uVar1 = param_4[1] | 1;
LAB_0c31b268:
          param_4[1] = uVar1;
        }
        else if (uVar6 == 0x101) {
          iVar3 = FUN_0c31ad04(iVar9,&uStack_36,0);
          uVar6 = (uint)*(byte *)(param_3 + iVar3 + (uint)(byte)uStack_36 + 2);
          if (uVar6 != 0) {
            uVar6 = 1;
            iVar3 = iVar3 + 1;
          }
          uVar4 = (uint)param_4[9] + iVar3 & 0xffff;
          param_4[9] = (ushort)((uint)param_4[9] + iVar3);
          if (*param_4 - 0x18 < uVar4) goto LAB_0c31b24e;
          func_0x0c4349f0((int)param_4 + (uVar4 - iVar3) + 0x14,(byte)uStack_36 + 3 + param_3,
                          iVar3 - uVar6);
        }
        else if (uVar6 == 10) {
          uVar6 = FUN_0c31ad04(iVar9,&uStack_36,0);
          uVar4 = (uint)*(byte *)(param_3 + uVar6 + (uint)(byte)uStack_36 + 2);
          if (uVar4 != 0) {
            uVar4 = 1;
            uVar6 = uVar6 + 1;
          }
          param_4[9] = (ushort)uVar6;
          if ((uVar6 & 0xffff) <= *param_4 - 0x18) {
            func_0x0c4349f0(param_4 + 10,(byte)uStack_36 + 3 + param_3,uVar6 - uVar4);
            uVar1 = param_4[1] | 2;
            goto LAB_0c31b268;
          }
LAB_0c31b24e:
          iVar2 = 0xe6;
        }
      }
      else {
        switch(uVar6) {
        case 0x201:
          puVar5 = param_4 + 5;
          break;
        case 0x202:
          puVar5 = param_4 + 6;
          break;
        case 0x203:
          puVar5 = param_4 + 7;
          break;
        case 0x204:
          if (*(char *)(param_3 + 4) != '\0') {
            uVar1 = param_4[1] | 4;
            goto LAB_0c31b268;
          }
          goto LAB_0c31b1f8;
        case 0x205:
          auStack_34[0] = 2;
          FUN_0c31ae74(iVar9,param_4 + 8,auStack_34,1);
          goto LAB_0c31b364;
        default:
          puVar5 = param_4 + 4;
        }
        auStack_34[0] = 2;
        FUN_0c31ae74(iVar9,puVar5,auStack_34,1);
      }
    }
LAB_0c31b1f8:
    iVar9 = FUN_0c31ad04(iVar9,0,1);
    auStack_34[0] = iVar9 + 3;
    if (uVar7 < auStack_34[0]) {
      return 0xe0;
    }
    param_3 = param_3 + auStack_34[0];
  }
LAB_0c31b364:
  if (iVar2 == 0xe6) {
    *param_4 = param_4[9] + 0x18;
    return 0xe6;
  }
  return iVar2;
}


