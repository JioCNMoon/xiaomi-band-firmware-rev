// FUN_0c5f12ac @ 0xc5f12ac  (thumb)

undefined4 FUN_0c5f12ac(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  uint auStack_38 [5];
  
  iVar13 = *(int *)(param_1 + 0x98);
  if ((iVar13 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc42374,0x2cc42484,0x2cc4239c);
    uVar3 = 0xffffffff;
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x9c)) {
    case 10:
    case 0xb:
    case 0xc:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9d35c(param_2[4]);
      FUN_0ca9d35c(param_2[3]);
      FUN_0ca9d35c(param_2[2]);
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc42528);
      break;
    case 0xd:
    case 0xe:
    case 0x1d:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9d35c(param_2[3]);
      FUN_0ca9d35c(param_2[2]);
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc4253c);
      return uVar3;
    case 0xf:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc42550);
      break;
    case 0x10:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9d35c(param_2[4]);
      FUN_0ca9d35c(param_2[3]);
      FUN_0ca9d35c(param_2[2]);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc425c0);
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x1a:
    case 0x1b:
    case 0x1f:
    case 0x20:
      uVar3 = *(undefined4 *)(param_1 + 8);
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      auStack_38[4] = 0;
      FUN_0ca61a5c(1,auStack_38 + 2);
      uVar2 = (int)auStack_38[4] / 1000000;
      uVar1 = auStack_38[2] * 0x7d;
      iVar13 = auStack_38[3] +
               ((((auStack_38[3] << 5 | auStack_38[2] >> 0x1b) - auStack_38[3]) -
                (uint)(auStack_38[2] * 0x20 < auStack_38[2])) * 4 | auStack_38[2] * 0x1f >> 0x1e) +
               (uint)CARRY4(auStack_38[2] * 0x7c,auStack_38[2]);
      uVar4 = auStack_38[2] * 1000;
      auStack_38[0] = (uint)*(ushort *)((int)param_2 + 0x22);
      uVar8 = (uint)*(ushort *)(param_2 + 8);
      uVar5 = (uint)*(ushort *)((int)param_2 + 0x1e);
      uVar9 = (uint)*(ushort *)(param_2 + 7);
      uVar10 = param_2[5];
      uVar6 = param_2[6];
      uVar11 = param_2[3];
      uVar7 = param_2[4];
      uVar12 = param_2[2];
      uVar14 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca47ba0(uVar3,0x2cc42458,uVar4 + uVar2,
                           (iVar13 * 8 | uVar1 >> 0x1d) +
                           ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar14,uVar12,uVar11,
                           uVar7,uVar10,uVar6,uVar9,uVar5,uVar8);
      return uVar3;
    case 0x15:
      FUN_0ca9d35c(param_2[0xe]);
      FUN_0ca9d35c(param_2[0xd]);
      FUN_0ca9d35c(param_2[0xc]);
      FUN_0ca9d35c(param_2[10]);
      FUN_0ca9d35c(param_2[9]);
      FUN_0ca9d35c(param_2[8]);
      FUN_0ca9d35c(param_2[7]);
      FUN_0ca9d35c(param_2[6]);
      FUN_0ca9d35c(param_2[5]);
      FUN_0ca9d35c(param_2[4]);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc42570);
      break;
    case 0x16:
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc3db20);
      break;
    case 0x17:
    case 0x18:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9d35c(param_2[2]);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc425a0);
      break;
    case 0x19:
      FUN_0ca9d35c(param_2[2]);
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc425b0);
      break;
    case 0x1c:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc425d8);
      break;
    default:
      uVar3 = 0;
      break;
    case 0x21:
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      FUN_0ca61a5c(1,auStack_38);
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x1e));
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x1a));
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x16));
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x12));
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0xe));
      FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 10));
      FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uVar3 = FUN_0ca46938(iVar13,299,0x2cc425e8);
    }
  }
  return uVar3;
}


