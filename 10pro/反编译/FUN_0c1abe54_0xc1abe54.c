// FUN_0c1abe54 @ 0xc1abe54  (thumb)

int FUN_0c1abe54(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int iStack_44;
  uint uStack_40;
  int aiStack_3c [8];
  uint auStack_1c [2];
  
  switch(*param_1 & 0xdf) {
  case 0x80:
    uStack_40 = param_1[2];
    iVar9 = param_1[1] + uStack_40;
    iVar1 = ALIPAY_WATCH(&uStack_40,iVar9,&iStack_44,6);
    uVar2 = uStack_40;
    if (iVar1 == 0) {
      if (iStack_44 != 8) {
        return -0x2080;
      }
      iVar1 = FUN_0c130b48(0x2cb34358,uStack_40);
      if (iVar1 != 0) {
        return -0x2080;
      }
      uStack_40 = uVar2 + 8;
      iVar1 = ALIPAY_WATCH(&uStack_40,iVar9,&iStack_44,0xa0);
      if (iVar1 == 0) {
        if (iVar9 != uStack_40 + iStack_44) {
          return -0x2566;
        }
        iVar1 = ALIPAY_WATCH(&uStack_40,iVar9,&iStack_44,0x30);
        if (iVar1 == 0) {
          if (iVar9 != uStack_40 + iStack_44) {
            return -0x2566;
          }
          iVar1 = ALIPAY_WATCH(&uStack_40,iVar9,&iStack_44,6);
          if (iVar1 == 0) {
            aiStack_3c[5] = uStack_40;
            uStack_40 = uStack_40 + iStack_44;
            aiStack_3c[4] = iStack_44;
            aiStack_3c[3] = 6;
            iVar1 = ALIPAY_WATCH(&uStack_40,iVar9,&iStack_44,4);
            if (iVar1 == 0) {
              auStack_1c[0] = uStack_40;
              aiStack_3c[6] = 4;
              aiStack_3c[7] = iStack_44;
              if (iVar9 != uStack_40 + iStack_44) {
                return -0x2566;
              }
              goto code_r0x0c1abf7a;
            }
          }
        }
      }
    }
    if (iVar1 + -0x2500 != 0) {
      return iVar1 + -0x2500;
    }
code_r0x0c1abf7a:
    func_0x0c4c8980(param_2,0,0x28);
    piVar10 = aiStack_3c;
    piVar7 = param_2 + 1;
    do {
      piVar8 = piVar7 + 4;
      iVar1 = *piVar10;
      iVar9 = piVar10[1];
      iVar5 = piVar10[2];
      iVar6 = piVar10[3];
      puVar11 = (uint *)(piVar10 + 4);
      piVar10 = piVar10 + 4;
      *piVar7 = iVar1;
      piVar7[1] = iVar9;
      piVar7[2] = iVar5;
      piVar7[3] = iVar6;
      piVar7 = piVar8;
    } while (puVar11 != auStack_1c);
    *piVar8 = *piVar10;
    return 0;
  case 0x81:
    iVar1 = func_0x0c4c8980(param_2 + 1,0,0x24);
    uVar3 = 1;
    break;
  case 0x82:
    iVar1 = func_0x0c4c8980(param_2 + 1,0,0x24);
    uVar3 = 2;
    break;
  default:
    return -0x2080;
  case 0x86:
    iVar1 = func_0x0c4c8980(param_2 + 1,0,0x24);
    uVar3 = 6;
  }
  *param_2 = uVar3;
  uVar2 = param_1[1];
  uVar4 = param_1[2];
  param_2[1] = *param_1;
  *(uint *)(iVar1 + 4) = uVar2;
  *(uint *)(iVar1 + 8) = uVar4;
  return 0;
}


