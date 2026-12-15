// FUN_0c99009c @ 0xc99009c  (thumb)

undefined2 FUN_0c99009c(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  
  if (((*param_2 == 0) && (uVar4 = (uint)(ushort)param_2[4], uVar4 != 0)) &&
     (iVar2 = *(int *)(param_2 + 2), iVar2 != 0)) {
    if (*(char *)(param_1 + 0x234) == '\x06') {
      uVar6 = *(uint *)(param_1 + 0x28);
      if (uVar6 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        if (uVar4 <= uVar6) {
          uVar6 = uVar4;
        }
        func_0x0c595e30(*(int *)(param_1 + 0x24),iVar2,uVar6);
        *(uint *)(param_1 + 0x28) = uVar6;
        return 0;
      }
      return 0;
    }
    uVar4 = FUN_0c990afc(iVar2,uVar4 - 2 & 0xffff,uVar4 - 2,*(char *)(param_1 + 0x234),param_4);
    puVar3 = *(ushort **)(param_2 + 2);
    uVar6 = (uint)(ushort)param_2[4];
    if ((uVar4 == CONCAT11(*(undefined1 *)((int)puVar3 + (uVar6 - 2)),
                           *(undefined1 *)((int)puVar3 + (uVar6 - 1)))) &&
       (((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) == (uVar6 - 4 & 0xffff))) {
      cVar1 = (char)puVar3[1];
      if (*(char *)(param_1 + 0x232) == -0x40) {
        if (cVar1 == '\0') {
          if (*(char *)(param_1 + 0x261) == '\x01') {
            *(undefined1 *)(param_1 + 0x261) = 0;
          }
          if (*(char *)(param_1 + 0x262) == '\x01') {
            if (*(char *)(param_1 + 0x260) != '\0') {
              return 0x9ff;
            }
            *(undefined1 *)(param_1 + 0x262) = 0;
            *(short *)(param_1 + 600) = *(short *)(param_1 + 600) - *(short *)(param_1 + 0x25c);
          }
          *(uint *)(param_1 + 0x250) =
               *(int *)(param_1 + 0x250) + (uint)*(ushort *)(param_1 + 0x25c);
          *(uint *)(param_1 + 0x254) =
               *(int *)(param_1 + 0x254) - (uint)*(ushort *)(param_1 + 0x25c);
          return 0;
        }
        uVar4 = *(uint *)(param_1 + 0x260) & 0xff00ff;
        if (uVar4 == 1) {
          if (cVar1 == '-') {
            uVar5 = *(ushort *)(param_1 + 0x25c);
            *(ushort *)(param_1 + 600) = *(short *)(param_1 + 600) - uVar5;
            *(uint *)(param_1 + 0x254) = (*(int *)(param_1 + 0x254) + -2) - (uint)uVar5;
            *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + (uint)uVar5;
            *(undefined1 *)(param_1 + 0x262) = 1;
            if (*(char *)(param_1 + 0x261) == '\x01') {
              *(undefined1 *)(param_1 + 0x261) = 0;
              return 0;
            }
            return 0;
          }
        }
        else if ((uVar4 == 0x10001) && (cVar1 == '.')) {
          uVar5 = *(ushort *)(param_1 + 0x25c);
          *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + (uint)uVar5;
          *(uint *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) - (uint)uVar5;
          *(ushort *)(param_1 + 600) = *(short *)(param_1 + 600) - uVar5;
          return 0;
        }
        switch(cVar1) {
        case '\r':
          *(undefined1 *)(param_1 + 0x264) = 0xd;
          return 0x15;
        case ' ':
          *(undefined1 *)(param_1 + 0x264) = 0x20;
          return 0x6f;
        case '!':
          *(undefined1 *)(param_1 + 0x264) = 0x21;
          return 0x3e;
        case '$':
          *(undefined4 *)(param_1 + 0x250) = 0;
          *(undefined4 *)(param_1 + 0x254) = 0;
          *(undefined1 *)(param_1 + 0x261) = 0;
          return 0x3c;
        }
      }
      else if (*(char *)(param_1 + 0x232) == -0x5e) {
        if ((cVar1 == '\0') && (uVar5 = puVar3[2], *(ushort *)(param_1 + 0x25c) == uVar5)) {
          if (*(int *)(param_1 + 0x24) != 0) {
            func_0x0c595e30(*(int *)(param_1 + 0x250) + *(int *)(param_1 + 0x24),puVar3 + 3,uVar5);
            uVar4 = (uint)*(ushort *)(param_1 + 0x25c);
            uVar5 = *(short *)(param_1 + 0x25e) + uVar5;
            *(ushort *)(param_1 + 0x25e) = uVar5;
            *(uint *)(param_1 + 0x28) = (uint)uVar5;
            *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + uVar4;
            *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + uVar4;
            *(uint *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) - uVar4;
            return 0;
          }
          return 0;
        }
      }
      else if (cVar1 == '\0') {
        uVar4 = *(uint *)(param_1 + 0x28);
        if (uVar4 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar6 = uVar6 - 5 & 0xffff;
          if (uVar4 <= uVar6) {
            uVar6 = uVar4;
          }
          func_0x0c595e30(*(int *)(param_1 + 0x24),(int)puVar3 + 3,uVar6);
          *(uint *)(param_1 + 0x28) = uVar6;
          return 0;
        }
        return 0;
      }
    }
  }
  return 0x9ff;
}


