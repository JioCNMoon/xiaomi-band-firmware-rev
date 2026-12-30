// FUN_0c0fed3c @ 0xc0fed3c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0fed3c(int param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,int param_6,
                uint param_7,ushort param_8,ushort param_9,short param_10,code *param_11,
                uint *param_12)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint auStack_a0 [7];
  undefined4 uStack_84;
  undefined2 auStack_80 [2];
  uint auStack_7c [22];
  
  uVar4 = 0;
  uStack_b4 = (uint)param_8;
  uStack_b8 = (uint)param_9;
  uVar5 = 0;
  iStack_bc = (int)param_10;
LAB_0c0fed66:
  do {
    while( true ) {
      do {
        uVar3 = param_4;
        if ((int)(param_4 << 0x16) >> 0x16 == -1) {
          uVar3 = param_4 + 1;
        }
        uVar3 = (uVar3 & 0x3ff) + param_3 + 4;
        if (uVar3 < param_2[3]) {
          if (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= *param_2) {
            return -0x54;
          }
          if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar3 + 4) {
            return -0x54;
          }
          iVar1 = FUN_0c0fe014(param_1,0,param_1,4,*param_2,uVar3,&uStack_ac,4);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_4 = (uStack_ac << 0x18 | (uStack_ac >> 8 & 0xff) << 0x10 |
                     (uStack_ac >> 0x10 & 0xff) << 8 | uStack_ac >> 0x18) ^ param_4 | 0x80000000;
          uStack_a8 = *param_2;
          uStack_a4 = uVar3 + 4;
          puVar6 = &uStack_a8;
          param_3 = uVar3;
          uStack_ac = param_4;
        }
        else {
          if (param_6 < 1) {
            iVar1 = 0;
            goto LAB_0c0fedf4;
          }
          param_6 = param_6 + -1;
          uStack_ac = *param_5;
          puVar6 = (uint *)param_5[1];
          param_5 = param_5 + 2;
        }
      } while (((uVar5 ^ uStack_ac) & param_7 & 0x7ff00000) != 0);
      if ((param_7 << 0xc) >> 0x16 == 0) break;
      if (2 < uVar4) {
        FUN_0c124180(0x2cb25a00,0x395);
        return -0x54;
      }
      auStack_a0[uVar4 * 0xf] = (uint)param_2;
      auStack_a0[uVar4 * 0xf + 1] = param_3;
      auStack_a0[uVar4 * 0xf + 2] = param_4;
      (&uStack_84)[uVar4 * 0xf + -2] = param_7;
      (&uStack_84)[uVar4 * 0xf + -1] = uVar5;
      *(short *)(&uStack_84 + uVar4 * 0xf) = (short)uStack_b4;
      auStack_a0[uVar4 * 0xf + 3] = (uint)param_5;
      *(short *)((int)&uStack_84 + (uVar4 * 0x1e + 1) * 2) = (short)uStack_b8;
      *(short *)(&uStack_84 + uVar4 * 0xf + 1) = (short)iStack_bc;
      (&uStack_84)[uVar4 * 0xf + -3] = param_6;
      auStack_7c[uVar4 * 0xf] = (uint)param_11;
      auStack_7c[uVar4 * 0xf + 1] = (uint)param_12;
      auStack_7c[uVar4 * 0xf + 2] = uStack_ac;
      auStack_7c[uVar4 * 0xf + 3] = (uint)puVar6;
      param_12 = auStack_7c + uVar4 * 0xf + 2;
      auStack_7c[uVar4 * 0xf + 4] = uStack_a8;
      auStack_7c[uVar4 * 0xf + 5] = uStack_a4;
      uVar4 = uVar4 + 1;
      param_11 = (code *)&UNK_0c1bdd65;
      uVar5 = 0;
      param_7 = 0;
      iStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
    }
    while (uVar3 = uStack_ac, uVar2 = (uStack_ac << 1) >> 0x15, uVar2 != 0) {
      if (uVar2 == 0x101) {
        if (param_11 != (code *)&UNK_0c1bdd65) {
          func_0x0c4c8980(auStack_a0 + uVar4 * 0xf,0,0x3c);
          auStack_a0[uVar4 * 0xf] = (uint)param_2;
          auStack_a0[uVar4 * 0xf + 1] = param_3;
          auStack_a0[uVar4 * 0xf + 2] = param_4;
          *(short *)(&uStack_84 + uVar4 * 0xf) = (short)uStack_b4;
          *(short *)((int)&uStack_84 + (uVar4 * 0x1e + 1) * 2) = (short)uStack_b8;
          auStack_a0[uVar4 * 0xf + 3] = (uint)param_5;
          (&uStack_84)[uVar4 * 0xf + -3] = param_6;
          (&uStack_84)[uVar4 * 0xf + -2] = param_7;
          param_3 = 0;
          auStack_7c[uVar4 * 0xf] = (uint)param_11;
          (&uStack_84)[uVar4 * 0xf + -1] = uVar5;
          auStack_7c[uVar4 * 0xf + 1] = (uint)param_12;
          *(short *)(&uStack_84 + uVar4 * 0xf + 1) = (short)iStack_bc;
          uStack_b4 = uVar3 & 0x3ff;
          iStack_bc = (int)(short)(((ushort)((uVar3 << 0xc) >> 0x16) -
                                   (ushort)((uVar3 << 0x16) >> 0x16)) + (short)iStack_bc);
          uStack_b8 = uStack_b4 + 1;
          param_4 = 0xffffffff;
          uVar5 = 0x20000000;
          param_5 = (uint *)0x0;
          param_6 = 0;
          param_7 = 0x600ffc00;
          uVar4 = uVar4 + 1;
          param_2 = puVar6;
        }
        break;
      }
      if (uVar2 == 0x102) {
        if ((uStack_ac & 0x3ff) != 0) {
          uVar3 = 0;
          goto LAB_0c0ff05a;
        }
        break;
      }
      iVar1 = (*param_11)(param_12,uStack_ac + iStack_bc * 0x400,puVar6);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar1 == 0) break;
LAB_0c0fedf4:
      if (uVar4 == 0) {
        return iVar1;
      }
      uVar4 = uVar4 - 1;
      param_3 = auStack_a0[uVar4 * 0xf + 1];
      param_4 = auStack_a0[uVar4 * 0xf + 2];
      uStack_a8 = auStack_7c[uVar4 * 0xf + 4];
      uStack_a4 = auStack_7c[uVar4 * 0xf + 5];
      param_5 = (uint *)auStack_a0[uVar4 * 0xf + 3];
      param_7 = (&uStack_84)[uVar4 * 0xf + -2];
      param_6 = (&uStack_84)[uVar4 * 0xf + -3];
      uStack_ac = auStack_7c[uVar4 * 0xf + 2];
      uStack_b4 = (uint)*(ushort *)(&uStack_84 + uVar4 * 0xf);
      uStack_b8 = (uint)*(ushort *)((int)&uStack_84 + (uVar4 * 0x1e + 1) * 2);
      param_2 = (uint *)auStack_a0[uVar4 * 0xf];
      iStack_bc = (int)*(short *)(&uStack_84 + uVar4 * 0xf + 1);
      uVar5 = (&uStack_84)[uVar4 * 0xf + -1];
      param_11 = (code *)auStack_7c[uVar4 * 0xf];
      puVar6 = (uint *)auStack_7c[uVar4 * 0xf + 3];
      param_12 = (uint *)auStack_7c[uVar4 * 0xf + 1];
      if (((param_7 << 0xc) >> 0x16 != 0) &&
         ((uVar3 = (uStack_ac << 0xc) >> 0x16, uVar3 < uStack_b4 || (uStack_b8 <= uVar3)))) break;
    }
  } while( true );
  while( true ) {
    uVar3 = uVar3 + 1;
    puVar6 = puVar6 + 3;
    if ((uStack_ac & 0x3ff) <= uVar3) break;
LAB_0c0ff05a:
    iVar1 = (*param_11)(param_12,puVar6[2] | ((byte)*puVar6 + 0x300) * 0x100000 |
                                 (((uStack_ac << 0xc) >> 0x16) + iStack_bc) * 0x400,puVar6[1]);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 != 0) break;
  }
  goto LAB_0c0fed66;
}


