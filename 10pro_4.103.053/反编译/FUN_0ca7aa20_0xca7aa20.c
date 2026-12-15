// FUN_0ca7aa20 @ 0xca7aa20  (thumb)

int FUN_0ca7aa20(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  undefined1 auStack_2c [16];
  
  puVar4 = (ushort *)*param_2;
  if (1 < param_3 - (int)puVar4) {
    puVar5 = puVar4 + 1;
    uVar6 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
    *param_2 = (int)puVar5;
    if ((int)uVar6 <= param_3 - (int)puVar5) {
      iVar1 = FUN_0ca71be0(param_1,puVar5,uVar6);
      if (iVar1 == 0) {
        puVar4 = (ushort *)(*param_2 + uVar6);
        *param_2 = (int)puVar4;
      }
      else {
        if (iVar1 + -0x3100 != 0) {
          return iVar1 + -0x3100;
        }
        puVar4 = (ushort *)*param_2;
      }
      if (1 < param_3 - (int)puVar4) {
        puVar5 = puVar4 + 1;
        uVar6 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
        *param_2 = (int)puVar5;
        if ((int)uVar6 <= param_3 - (int)puVar5) {
          iVar1 = FUN_0ca71be0(param_1 + 0xc,puVar5,uVar6);
          if (iVar1 == 0) {
            puVar4 = (ushort *)(*param_2 + uVar6);
            *param_2 = (int)puVar4;
          }
          else {
            if (iVar1 + -0x3100 != 0) {
              return iVar1 + -0x3100;
            }
            puVar4 = (ushort *)*param_2;
          }
          iVar1 = param_1 + 0x30;
          if (1 < param_3 - (int)puVar4) {
            puVar5 = puVar4 + 1;
            uVar6 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
            *param_2 = (int)puVar5;
            if ((int)uVar6 <= param_3 - (int)puVar5) {
              iVar2 = FUN_0ca71be0(iVar1,puVar5,uVar6);
              if (iVar2 == 0) {
                *param_2 = *param_2 + uVar6;
              }
              else if (iVar2 + -0x3100 != 0) {
                return iVar2 + -0x3100;
              }
              FUN_0ca71764(auStack_2c);
              iVar2 = FUN_0ca725e8(auStack_2c,param_1,2);
              if ((iVar2 == 0) &&
                 ((iVar3 = FUN_0ca71f14(iVar1,2), iVar3 < 0 ||
                  (iVar1 = FUN_0ca71e74(iVar1,auStack_2c), 0 < iVar1)))) {
                iVar2 = -0x3080;
              }
              FUN_0ca7177c(auStack_2c);
              return iVar2;
            }
          }
        }
      }
    }
  }
  return -0x3080;
}


