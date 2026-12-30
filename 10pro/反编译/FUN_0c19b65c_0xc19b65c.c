// FUN_0c19b65c @ 0xc19b65c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c19b65c(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c1947f4(auStack_74);
  iVar1 = FUN_0c1947d0(param_5);
  if (iVar1 == 0) {
    iStack_7c = _FUN_0c19b8d0;
  }
  else {
    FUN_0c1947f4(auStack_74);
    iVar2 = FUN_0c194908(auStack_74,iVar1,0);
    iStack_7c = iVar2;
    if (iVar2 == 0) {
      uVar3 = FUN_0c194bfc(iVar1);
      func_0x0c4c8980(&uStack_68,0,0x40);
      uStack_78 = 0;
      if (param_2 != 0) {
        do {
          while( true ) {
            uVar6 = uVar3;
            if (param_2 <= uVar3) {
              uVar6 = param_2;
            }
            iStack_7c = FUN_0c1949dc(auStack_74);
            if ((((iStack_7c != 0) ||
                 (iStack_7c = FUN_0c194a78(auStack_74,param_3,param_4), iStack_7c != 0)) ||
                (iStack_7c = FUN_0c194a78(auStack_74,&uStack_78,4), iStack_7c != 0)) ||
               (iStack_7c = FUN_0c194ad8(auStack_74,&uStack_68), iStack_7c != 0)) goto LAB_0c19b6a2;
            if (uVar6 != 0) break;
            uStack_78 = CONCAT13(uStack_78._3_1_ + '\x01',(undefined3)uStack_78);
          }
          if (uVar6 - 1 < 3) {
            uVar4 = 0;
            puVar5 = param_1;
LAB_0c19b85c:
            *(byte *)puVar5 = (byte)*puVar5 ^ *(byte *)((int)&uStack_68 + uVar4);
            if ((uVar4 + 1 < uVar6) &&
               (*(byte *)((int)puVar5 + 1) =
                     *(byte *)((int)puVar5 + 1) ^ *(byte *)((int)&uStack_68 + uVar4 + 1),
               uVar4 + 2 < uVar6)) {
              *(byte *)((int)puVar5 + 2) =
                   *(byte *)((int)puVar5 + 2) ^ *(byte *)((int)&uStack_68 + uVar4 + 2);
            }
          }
          else {
            uVar4 = uVar6 >> 2;
            *param_1 = *param_1 ^ uStack_68;
            if (((((uVar4 != 1) && (param_1[1] = param_1[1] ^ uStack_64, uVar4 != 2)) &&
                 ((param_1[2] = param_1[2] ^ uStack_60, uVar4 != 3 &&
                  ((param_1[3] = param_1[3] ^ uStack_5c, uVar4 != 4 &&
                   (param_1[4] = param_1[4] ^ uStack_58, uVar4 != 5)))))) &&
                (param_1[5] = param_1[5] ^ uStack_54, uVar4 != 6)) &&
               (((((param_1[6] = param_1[6] ^ uStack_50, uVar4 != 7 &&
                   (param_1[7] = param_1[7] ^ uStack_4c, uVar4 != 8)) &&
                  (param_1[8] = param_1[8] ^ uStack_48, uVar4 != 9)) &&
                 ((param_1[9] = param_1[9] ^ uStack_44, uVar4 != 10 &&
                  (param_1[10] = param_1[10] ^ uStack_40, uVar4 != 0xb)))) &&
                (((param_1[0xb] = param_1[0xb] ^ uStack_3c, uVar4 != 0xc &&
                  ((param_1[0xc] = param_1[0xc] ^ uStack_38, uVar4 != 0xd &&
                   (param_1[0xd] = param_1[0xd] ^ uStack_34, uVar4 != 0xe)))) &&
                 (param_1[0xe] = param_1[0xe] ^ uStack_30, uVar4 != 0xf)))))) {
              param_1[0xf] = param_1[0xf] ^ uStack_2c;
            }
            if ((uVar6 & 3) != 0) {
              uVar4 = uVar6 & 0xfffffffc;
              puVar5 = (uint *)((int)param_1 + uVar4);
              goto LAB_0c19b85c;
            }
          }
          param_2 = param_2 - uVar6;
          param_1 = (uint *)((int)param_1 + uVar6);
          uStack_78 = CONCAT13(uStack_78._3_1_ + '\x01',(undefined3)uStack_78);
          iStack_7c = iVar2;
        } while (param_2 != 0);
      }
    }
LAB_0c19b6a2:
    FUN_0c1996f0(&uStack_68,0x40);
    FUN_0c194808(auStack_74);
  }
  return iStack_7c;
}


