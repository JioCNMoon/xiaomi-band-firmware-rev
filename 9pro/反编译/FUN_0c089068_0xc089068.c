// FUN_0c089068 @ 0xc089068  (thumb)

byte FUN_0c089068(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  ushort uStack_24;
  ushort uStack_22;
  
  if (((param_2 < 0x2c) || (*(char *)(param_1 + 0x14) != '\x02')) ||
     (iVar2 = FUN_0c06674e(param_1 + 0x18,param_1 + 8,4), iVar2 != 0)) {
    bVar5 = 0;
  }
  else {
    iVar2 = FUN_0c06674e(param_1 + 0x30,param_1 + 0x248,*(undefined4 *)(param_1 + 0x244));
    bVar5 = 0;
    if (iVar2 == 0) {
      func_0x0c4349f0(param_3 + 4,param_1 + 0x24);
      pbVar3 = (byte *)(param_1 + 0x104);
      pbVar4 = pbVar3 + param_2 + -0xf0;
      bVar5 = 0;
      for (; pbVar3 < pbVar4; pbVar3 = pbVar3 + pbVar3[1] + 2) {
        bVar1 = *pbVar3;
        if (bVar1 == 0x33) {
          if (pbVar3 + 6 <= pbVar4) {
            func_0x0c4349f0(&uStack_24,pbVar3 + 2);
            *(uint *)(param_3 + 0x14) =
                 (uStack_22 & 0xff) << 8 | (uint)(uStack_22 >> 8) |
                 ((uStack_24 & 0xff) << 8 | (uint)(uStack_24 >> 8)) << 0x10;
          }
        }
        else if (bVar1 < 0x34) {
          iVar2 = param_3 + 0x10;
          if (bVar1 == 3) {
joined_r0x0c08913e:
            if (pbVar3 + 6 <= pbVar4) {
LAB_0c089116:
              func_0x0c4349f0(iVar2,pbVar3 + 2,4);
            }
          }
          else if (bVar1 == 6) {
            if (pbVar3 + 6 <= pbVar4) {
              iVar2 = param_3 + 0xc;
              goto LAB_0c089116;
            }
          }
          else if ((bVar1 == 1) && (pbVar3 + 6 <= pbVar4)) {
            iVar2 = param_3 + 8;
            goto LAB_0c089116;
          }
        }
        else {
          iVar2 = param_3;
          if (bVar1 == 0x36) goto joined_r0x0c08913e;
          if (bVar1 == 0xff) {
            return bVar5;
          }
          if ((bVar1 == 0x35) && (pbVar3 + 3 <= pbVar4)) {
            bVar5 = pbVar3[2];
          }
        }
        if (pbVar4 <= pbVar3 + 1) {
          return bVar5;
        }
      }
    }
  }
  return bVar5;
}


