// FUN_0c231f30 @ 0xc231f30  (thumb)

void FUN_0c231f30(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = *(ushort *)(param_2 + 2);
  if (uVar1 == 0) {
    iVar5 = 3;
    iVar7 = 0x8a;
  }
  else {
    iVar5 = 4;
    iVar7 = 7;
  }
  *(undefined2 *)(param_2 + (param_3 + 1) * 4 + 2) = 0xffff;
  if (param_3 < 0) {
    return;
  }
  iVar2 = 0;
  uVar6 = 0xffffffff;
  iVar8 = (param_3 + 1) * 4 + -4 + param_2;
  uVar3 = (uint)uVar1;
  do {
    iVar2 = iVar2 + 1;
    uVar4 = (uint)*(ushort *)(param_2 + 6);
    if (iVar2 < iVar7) {
      if (uVar4 != uVar3) {
        if (iVar5 <= iVar2) goto LAB_0c231fde;
        iVar5 = param_1 + uVar3 * 4;
        *(short *)(iVar5 + 0xa7c) = *(short *)(iVar5 + 0xa7c) + (short)iVar2;
        iVar2 = 0;
        if (uVar4 == 0) {
          iVar5 = 3;
          iVar7 = 0x8a;
          uVar6 = uVar3;
        }
        else {
          iVar5 = 4;
          iVar7 = 7;
          uVar6 = uVar3;
        }
      }
    }
    else {
      if (iVar2 < iVar5) {
        iVar5 = param_1 + uVar3 * 4;
        *(short *)(iVar5 + 0xa7c) = (short)iVar2 + *(short *)(iVar5 + 0xa7c);
      }
      else {
LAB_0c231fde:
        if (uVar3 == 0) {
          if (iVar2 < 0xb) {
            *(short *)(param_1 + 0xac0) = *(short *)(param_1 + 0xac0) + 1;
          }
          else {
            *(short *)(param_1 + 0xac4) = *(short *)(param_1 + 0xac4) + 1;
          }
          if (uVar4 == 0) {
            iVar2 = 0;
            iVar5 = 3;
            iVar7 = 0x8a;
            uVar6 = 0;
          }
          else {
            iVar2 = 0;
            iVar5 = 4;
            iVar7 = 7;
            uVar6 = 0;
          }
          goto joined_r0x0c231f9e;
        }
        if (uVar6 != uVar3) {
          iVar5 = param_1 + uVar3 * 4;
          *(short *)(iVar5 + 0xa7c) = *(short *)(iVar5 + 0xa7c) + 1;
        }
        *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
      }
      if (uVar4 == 0) {
        iVar5 = 3;
        iVar7 = 0x8a;
        iVar2 = 0;
        uVar6 = uVar3;
      }
      else if (uVar4 == uVar3) {
        iVar5 = 3;
        iVar7 = 6;
        iVar2 = 0;
        uVar6 = uVar4;
      }
      else {
        iVar5 = 4;
        iVar7 = 7;
        iVar2 = 0;
        uVar6 = uVar3;
      }
    }
joined_r0x0c231f9e:
    if (iVar8 == param_2) {
      return;
    }
    param_2 = param_2 + 4;
    uVar3 = uVar4;
  } while( true );
}


