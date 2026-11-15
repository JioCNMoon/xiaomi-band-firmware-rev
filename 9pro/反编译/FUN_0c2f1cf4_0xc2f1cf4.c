//  @ 0xc2f1cf4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f1e98) */

uint FUN_0c2f1cf4(char *param_1,uint *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint **ppuVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  char *pcStack_54;
  int iStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar11 = *param_2;
  if (uVar11 != 0) {
    if (*param_1 != '\x02') {
      uVar8 = 0x895;
      uVar7 = 0x2c5d8d27;
      uVar6 = 0x2c6ede0b;
      goto LAB_0c2f1d26;
    }
    if (param_2[1] < 0x10) {
      return 0xffffffea;
    }
  }
  do {
    cVar1 = param_1[1];
    if (cVar1 == '\x02') {
      pcVar10 = *(char **)(param_1 + 4);
      func_0x0c46a920();
      func_0x0c4349c0(&pcStack_54,0,0x20);
      uStack_44 = 0;
      uStack_40 = 0;
      puStack_48 = (uint *)((uint)puStack_48 & 0xff000000);
      uStack_3c = 0xffffffff;
      pcStack_54 = pcVar10;
      puStack_4c = param_2;
      if ((*(int *)(pcVar10 + 0x44) != 0) &&
         (iVar4 = *(int *)(*(int *)(pcVar10 + 0x44) + 4), iVar4 != 0)) {
        uVar3 = *(undefined1 *)(iVar4 + 0xc);
        uVar11 = (uint)*(byte *)(iVar4 + 0xd);
        uStack_3c = func_0x0c06e8c0(*(undefined4 *)param_2[2],iVar4,((undefined4 *)param_2[2])[1]);
        if (*puStack_4c != 0) {
          uVar9 = puStack_4c[1];
          if (uVar9 <= uVar11) {
            puStack_4c[1] = uVar9;
          }
          if (uVar11 < uVar9) {
            puStack_4c[1] = uVar11;
          }
          func_0x0c4349f0(*puStack_4c,iVar4 + 0xe,puStack_4c[1]);
        }
        func_0x0c2f6f7c(&pcStack_54,iVar4 + 0xe,uVar3);
        func_0x0c06e920(pcVar10 + 0x44);
        func_0x0c072184(iVar4);
      }
      uVar9 = uStack_3c;
      if (((int)((uint)(byte)pcVar10[0x1d] << 0x1c) < 0) || (param_3 << 0x19 < 0)) {
        if ((int)uStack_3c < 0) {
          uVar9 = 0xfffffff5;
        }
      }
      else if ((int)uStack_3c < 1) {
        if (*(int *)(pcVar10 + 0x20) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = func_0x0c2f7964(*(int *)(pcVar10 + 0x20));
        }
        iStack_50 = func_0x0c2f7a88(uVar7,pcVar10 + 8,pcVar10 + 0xc);
        if (iStack_50 == 0) {
          uVar9 = 0xfffffff0;
        }
        else {
          *(undefined2 *)(iStack_50 + 0x14) = 0x1002;
          *(char ***)(iStack_50 + 0x10) = &pcStack_54;
          *(undefined **)(iStack_50 + 0xc) = &UNK_0c37abd9;
          if (*(ushort *)(pcVar10 + 0x18) == 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = (uint)*(ushort *)(pcVar10 + 0x18) * 100;
          }
          uVar11 = func_0x0c2fd564(&puStack_48,1,iVar4);
          if (uVar11 == 0xffffff92) {
            uVar11 = 0xfffffff5;
          }
          func_0x0c2f95c8(uVar7,iStack_50,pcVar10 + 8,pcVar10 + 0xc);
          uVar9 = uStack_38;
          if ((-1 < (int)uStack_38) && (uVar9 = uVar11, -1 < (int)uVar11)) {
            uVar9 = uStack_3c;
          }
        }
      }
      func_0x0c2f76e4();
      ppuVar5 = &puStack_48;
LAB_0c2f1db2:
      func_0x0c03bfe0(ppuVar5);
      return uVar9;
    }
    if (cVar1 == '\x06') {
      return 0xffffffa1;
    }
    if (cVar1 != '\x01') {
      return 0xffffffda;
    }
    uVar12 = *(uint *)param_2[2];
    uVar9 = ((uint *)param_2[2])[1];
    func_0x0c46a920();
    param_1 = *(char **)(param_1 + 4);
    func_0x0c4349c0(&pcStack_54,0,0x2c);
    puStack_48 = (uint *)0x0;
    uStack_44 = 0;
    puStack_34 = param_2 + 1;
    puStack_4c = (uint *)((uint)puStack_4c & 0xff000000);
    pcStack_54 = param_1;
    uStack_40 = uVar9;
    uStack_3c = uVar12;
    uStack_38 = uVar11;
    while( true ) {
      uVar9 = uStack_30;
      param_2 = *(uint **)(param_1 + 0x94);
      if ((param_2 == (uint *)0x0) || (uStack_40 == 0)) {
        bVar2 = param_1[0x1d];
        if ((int)((uint)bVar2 << 0x19) < 0) {
          if (((int)((uint)bVar2 << 0x1c) < 0) || (param_3 << 0x19 < 0)) {
            if ((int)uStack_30 < 1) {
              uVar9 = 0xfffffff5;
            }
          }
          else if (((param_3 << 0x17 < 0) || (uStack_30 == 0)) && (uStack_40 != 0)) {
            iStack_50 = func_0x0c2f7a88(*(undefined4 *)(param_1 + 0x90),param_1 + 8,param_1 + 0xc);
            if (iStack_50 == 0) {
              if ((int)uVar9 < 1) {
                uVar9 = 0xfffffff0;
              }
            }
            else {
              *(ushort *)(iStack_50 + 0x14) = (ushort)(param_3 << 2) & 0x400 | 0x12c2;
              *(char ***)(iStack_50 + 0x10) = &pcStack_54;
              *(undefined **)(iStack_50 + 0xc) = &UNK_0c37aa95;
              if (*(ushort *)(param_1 + 0x18) == 0) {
                iVar4 = -1;
              }
              else {
                iVar4 = (uint)*(ushort *)(param_1 + 0x18) * 100;
              }
              func_0x0c2fd564(&puStack_4c,1,iVar4);
              func_0x0c2f95c8(*(undefined4 *)(param_1 + 0x90),iStack_50,param_1 + 8,param_1 + 0xc);
              uVar9 = uStack_30;
              if ((int)uStack_30 < 1) {
                uVar9 = uStack_2c & (int)uStack_2c >> 0x20;
              }
            }
          }
        }
        else if (((int)uStack_30 < 1) && ((bVar2 & 0x80) == 0)) {
          uVar9 = 0xffffff95;
        }
        iVar4 = func_0x0c2f7244(param_1);
        if (iVar4 != 0) {
          func_0x0c2f7000(*(undefined4 *)(param_1 + 0x90));
        }
        func_0x0c2f76e4();
        ppuVar5 = &puStack_4c;
        goto LAB_0c2f1db2;
      }
      if (param_2[2] == 0) break;
      uVar9 = func_0x0c06e8c0(uStack_3c,param_2,uStack_40,0);
      if ((int)uStack_30 < 0) {
        uStack_30 = 0;
      }
      uStack_30 = uStack_30 + uVar9;
      uStack_3c = uStack_3c + uVar9;
      uStack_40 = uStack_40 - uVar9;
      if (uVar9 < param_2[2]) {
        uVar7 = func_0x0c07223c(param_2);
      }
      else {
        func_0x0c072184();
        uVar7 = 0;
      }
      *(undefined4 *)(param_1 + 0x94) = uVar7;
    }
    uVar8 = 0xfb;
    uVar6 = 0x2c6edefe;
    uVar7 = 0;
LAB_0c2f1d26:
    func_0x0c064b8a(uVar6,uVar8,uVar7);
  } while( true );
}


