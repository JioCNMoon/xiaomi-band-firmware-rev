//  @ 0xc394380  (thumb)

void FUN_0c394380(byte *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint in_r12;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  
  uVar7 = 0;
  uVar9 = 0;
  iVar8 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  puStack_40 = (undefined1 *)0x0;
  do {
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      if (*(uint *)(param_1 + 4) <= uVar7) goto LAB_0c3943b2;
      pbVar6 = *(byte **)(param_1 + 8);
LAB_0c3943e0:
      bVar1 = pbVar6[uVar7];
      if (bVar1 == 0x28) {
        iVar8 = iVar8 + 1;
LAB_0c3943e8:
        func_0x0c076dba(&uStack_48);
        goto LAB_0c3944b8;
      }
      if (bVar1 == 0x29) {
        if (iVar8 != 0) {
          iVar8 = iVar8 + -1;
          func_0x0c076dba(&uStack_48);
          if (iVar8 != 0) goto LAB_0c3944b8;
          iVar5 = param_2[1];
          if (iVar5 == param_2[2]) {
            uVar9 = iVar5 - *param_2;
            iVar5 = ((int)uVar9 >> 2) * -0x55555555;
            in_r12 = iVar5 + 1;
            if (0x15555555 < in_r12) goto LAB_0c39446e;
            goto LAB_0c394472;
          }
          if (iVar5 != 0) {
            func_0x0c07813e(iVar5,&uStack_48);
          }
          param_2[1] = iVar5 + 0xc;
          goto LAB_0c394444;
        }
        iVar5 = *param_2;
        iVar8 = param_2[1];
        while (iVar5 != iVar8) {
          iVar8 = iVar8 + -0xc;
          func_0x0c0761d8(iVar8);
        }
        param_2[1] = iVar5;
LAB_0c394402:
        func_0x0c0761d8(&uStack_48);
        return;
      }
      if ((iVar8 == 0) && (bVar1 == 0x2c)) {
        if (uVar9 == 0) {
          iVar2 = param_2[1];
          if (iVar2 == param_2[2]) {
            iVar4 = iVar2 - *param_2 >> 2;
            iVar5 = iVar4 * -0x55555555;
            in_r12 = iVar5 + 1;
            if (0x15555555 < in_r12) goto LAB_0c39446e;
            if ((uint)(iVar2 - *param_2) < 0x7fffffed) {
              uVar3 = iVar4 * 0x55555556;
              if (uVar3 < in_r12) {
                uVar3 = in_r12;
              }
            }
            else {
              uVar3 = 0x15555555;
            }
            func_0x0c187e34(auStack_3c,uVar3,iVar5,param_2 + 2);
            if (iStack_34 != 0) {
              func_0x0c07813e(iStack_34,&uStack_48);
            }
            iStack_34 = iStack_34 + 0xc;
            func_0x0c187908(param_2,auStack_3c);
            func_0x0c1878e0(auStack_3c);
          }
          else {
            if (iVar2 != 0) {
              func_0x0c07813e(iVar2,&uStack_48);
            }
            param_2[1] = iVar2 + 0xc;
          }
        }
        if ((uStack_48 & 1) == 0) {
          uStack_48 = CONCAT22(uStack_48._2_2_,(ushort)(byte)uStack_48) & 0xffff0001;
          goto LAB_0c3944b8;
        }
        goto LAB_0c39444e;
      }
      if (bVar1 != 0x20) goto LAB_0c3943e8;
    }
    else {
      if (uVar7 < *param_1 >> 1) {
        pbVar6 = param_1 + 1;
        goto LAB_0c3943e0;
      }
LAB_0c3943b2:
      uVar7 = uStack_44;
      if (-1 < (int)((uStack_48 & 0xff) << 0x1f)) {
        uVar7 = (uStack_48 & 0xff) >> 1;
      }
      if ((uVar7 == 0) || (iVar8 != 0)) goto LAB_0c394402;
      iVar2 = param_2[1];
      if (iVar2 != param_2[2]) {
        if (iVar2 != 0) {
          func_0x0c07813e(iVar2,&uStack_48);
        }
        param_2[1] = iVar2 + 0xc;
        goto LAB_0c394402;
      }
      iVar4 = iVar2 - *param_2 >> 2;
      iVar5 = iVar4 * -0x55555555;
      uVar7 = iVar5 + 1;
      if (uVar7 < 0x15555556) {
        uVar9 = 0x15555555;
        if (((uint)(iVar2 - *param_2) < 0x7fffffed) && (uVar9 = iVar4 * 0x55555556, uVar9 < uVar7))
        {
          uVar9 = uVar7;
        }
        func_0x0c187e34(auStack_3c,uVar9);
        if (iStack_34 != 0) {
          func_0x0c07813e(iStack_34,&uStack_48);
        }
        iStack_34 = iStack_34 + 0xc;
        func_0x0c187908(param_2,auStack_3c);
        func_0x0c1878e0(auStack_3c);
        goto LAB_0c394402;
      }
LAB_0c39446e:
      uVar9 = func_0x0c064b80();
LAB_0c394472:
      if (uVar9 < 0x7fffffed) {
        uVar9 = iVar5 << 1;
        if ((uint)(iVar5 << 1) < in_r12) {
          uVar9 = in_r12;
        }
      }
      else {
        uVar9 = 0x15555555;
      }
      func_0x0c187e34(auStack_3c,uVar9);
      if (iStack_34 != 0) {
        func_0x0c07813e(iStack_34,&uStack_48);
      }
      iStack_34 = iStack_34 + 0xc;
      func_0x0c187908(param_2,auStack_3c);
      func_0x0c1878e0(auStack_3c);
LAB_0c394444:
      uVar9 = uStack_48 & 1;
      if ((uStack_48 & 1) == 0) {
        uStack_48 = CONCAT22(uStack_48._2_2_,(short)uVar9);
        uVar9 = 1;
      }
      else {
LAB_0c39444e:
        *puStack_40 = 0;
        uStack_44 = 0;
      }
    }
LAB_0c3944b8:
    uVar7 = uVar7 + 1;
  } while( true );
}


