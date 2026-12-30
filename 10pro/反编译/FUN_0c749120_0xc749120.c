// FUN_0c749120 @ 0xc749120  (thumb)

undefined4 FUN_0c749120(uint param_1,int param_2,ushort *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uStack_34;
  byte bStack_2d;
  uint auStack_2c [2];
  
  FUN_0c72a26c(0x18,0x2cd9f9d8);
  param_3[1] = 0;
  param_3[0xb] = 0;
  param_3[7] = 0;
  uVar6 = *param_3 - 0x1c & 0xffff;
  puVar1 = (undefined1 *)func_0x0c4c8980(param_3 + 0xc,0,uVar6);
  if (param_1 == 0) {
    uStack_34 = 1;
  }
  else {
    uStack_34 = 1;
    do {
      iVar11 = param_2 + 3;
      uVar4 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      if (uVar4 == 8) {
        if (*(char *)(param_2 + 4) == '\0') {
          uStack_34 = 0xe4;
        }
      }
      else {
        uVar4 = uVar4 - 0x200;
        if ((uVar4 & 0xffff) < 0x11) {
          switch(uVar4) {
          case 0:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 4,auStack_2c,1);
            break;
          case 1:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 5,auStack_2c,1);
            break;
          case 2:
            *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_2 + 4);
            break;
          case 3:
            *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)(param_2 + 4);
            break;
          case 4:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 1;
            }
            break;
          case 5:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 2;
            }
            break;
          case 6:
            iVar2 = FUN_0c74ae78(iVar11,&bStack_2d,0);
            param_3[0xb] = (ushort)iVar2;
            iVar7 = (uint)bStack_2d + iVar11;
            puVar10 = puVar1;
            for (; uVar6 != 0; uVar6 = (uVar6 - 3) - uVar9 & 0xffff) {
              if (iVar2 == 0) goto code_r0x0c749426;
              iVar3 = FUN_0c74ae78(iVar7,&bStack_2d,1);
              iVar8 = bStack_2d + 2 + iVar7;
              *puVar10 = *(undefined1 *)(iVar7 + (uint)bStack_2d + 1);
              iVar2 = iVar2 - iVar3;
              uVar4 = FUN_0c74ae78(iVar8,&bStack_2d,0);
              uVar5 = (uint)bStack_2d;
              uVar9 = uVar4 & 0xffff;
              if ((3 < uVar5) || (uVar6 <= uVar9 + 2)) goto code_r0x0c74938a;
              puVar10[2] = (char)(uVar9 >> 8);
              puVar10[1] = (char)uVar4;
              func_0x0c4c8db0(puVar10 + 3,iVar8 + uVar5,uVar9);
              iVar7 = uVar5 + uVar9 + iVar8;
              puVar10 = puVar10 + uVar9 + 3;
            }
            if (iVar2 != 0) {
code_r0x0c74938a:
              *param_3 = param_3[0xb] + 0x1c;
              FUN_0c72a308(0x18,0x2cd9f9d8);
              return 0xe6;
            }
            uVar6 = 0;
code_r0x0c749426:
            param_3[0xb] = (*param_3 - 0x1c) - (short)uVar6;
            break;
          case 8:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 8;
            }
            break;
          case 9:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 0x10;
            }
            break;
          case 10:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 0x20;
            }
            break;
          case 0xb:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 8,auStack_2c,1);
            break;
          case 0xc:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 7,auStack_2c,1);
            param_3[1] = param_3[1] | 0x80;
            break;
          case 0xd:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 0x100;
            }
            break;
          case 0xe:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 4;
            }
            break;
          case 0xf:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 9,auStack_2c,1);
            param_3[1] = param_3[1] | 0x200;
            break;
          case 0x10:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar11,param_3 + 10,auStack_2c,1);
            param_3[1] = param_3[1] | 0x400;
            FUN_0c72a308(0x18,0x2cd9f9d8);
            return uStack_34;
          }
        }
      }
      iVar11 = FUN_0c74ae78(iVar11,0,1);
      auStack_2c[0] = iVar11 + 3;
      if (param_1 < auStack_2c[0]) {
        FUN_0c72a308(0x18,0x2cd9f9d8);
        return 0xe0;
      }
      param_1 = param_1 - auStack_2c[0];
      param_2 = param_2 + auStack_2c[0];
    } while (param_1 != 0);
  }
  FUN_0c72a308(0x18,0x2cd9f9d8);
  return uStack_34;
}


