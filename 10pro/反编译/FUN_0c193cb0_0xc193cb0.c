// FUN_0c193cb0 @ 0xc193cb0  (thumb)

int FUN_0c193cb0(int param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,uint *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (param_5 < param_3) {
    return -0x16;
  }
  *param_6 = param_3;
  if (param_3 == 0) {
LAB_0c193f0c:
    iVar2 = 0;
  }
  else {
    if ((param_4 <= param_2) || (param_3 <= (uint)((int)param_4 - (int)param_2))) {
      uVar4 = *(uint *)(param_1 + 0x148);
      uVar3 = *(uint *)(param_1 + 0x14c);
      uVar5 = uVar4 + param_3;
      uVar6 = uVar3 + CARRY4(uVar4,param_3);
      if ((!CARRY4(uVar3,(uint)CARRY4(uVar4,param_3))) &&
         (uVar6 < 0xf || 0xf - uVar6 < (uint)(uVar5 < 0xffffffe1))) {
        if (uVar3 == 0 && uVar4 == 0) {
          if ((*(uint *)(param_1 + 0x150) & 0xf) != 0) {
            FUN_0c19341c(param_1,param_1 + 0x178);
          }
        }
        else {
          uVar4 = uVar4 & 0xf;
          if (uVar4 != 0) {
            uVar3 = 0x10 - uVar4;
            if (param_3 <= 0x10 - uVar4) {
              uVar3 = param_3;
            }
            iVar2 = FUN_0c19352c(param_1,&uStack_38,uVar4,uVar3,param_2,param_4);
            if (iVar2 != 0) {
              return iVar2;
            }
            if (uVar3 + uVar4 == 0x10) {
              FUN_0c19341c(param_1,param_1 + 0x178);
            }
            param_3 = param_3 - uVar3;
            param_2 = (uint *)((int)param_2 + uVar3);
            param_4 = (uint *)((int)param_4 + uVar3);
            uVar4 = uVar3 + *(uint *)(param_1 + 0x148);
            uVar5 = uVar4 + param_3;
            uVar6 = *(int *)(param_1 + 0x14c) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x148)) +
                    (uint)CARRY4(uVar4,param_3);
          }
        }
        *(uint *)(param_1 + 0x148) = uVar5;
        *(uint *)(param_1 + 0x14c) = uVar6;
        if (0xf < param_3) {
          do {
            cVar1 = *(char *)(param_1 + 0x177) + '\x01';
            *(char *)(param_1 + 0x177) = cVar1;
            if (((cVar1 == '\0') &&
                (cVar1 = *(char *)(param_1 + 0x176) + '\x01', *(char *)(param_1 + 0x176) = cVar1,
                cVar1 == '\0')) &&
               (cVar1 = *(char *)(param_1 + 0x175) + '\x01', *(char *)(param_1 + 0x175) = cVar1,
               cVar1 == '\0')) {
              *(char *)(param_1 + 0x174) = *(char *)(param_1 + 0x174) + '\x01';
            }
            uStack_3c = 0;
            iVar2 = FUN_0c18a7f8(param_1,param_1 + 0x168,0x10,&uStack_38,&uStack_3c);
            if (iVar2 != 0) {
              FUN_0c1996f0(&uStack_38);
              return iVar2;
            }
            uVar3 = *param_2;
            if (*(int *)(param_1 + 0x188) == 0) {
              *(uint *)(param_1 + 0x178) = uVar3 ^ *(uint *)(param_1 + 0x178);
              *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) ^ param_2[1];
              *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) ^ param_2[2];
              *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) ^ param_2[3];
              uVar3 = *param_2;
            }
            *param_4 = uVar3 ^ uStack_38;
            param_4[1] = param_2[1] ^ uStack_34;
            param_4[2] = param_2[2] ^ uStack_30;
            param_4[3] = param_2[3] ^ uStack_2c;
            if (*(int *)(param_1 + 0x188) == 1) {
              *(uint *)(param_1 + 0x178) = uVar3 ^ uStack_38 ^ *(uint *)(param_1 + 0x178);
              *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) ^ param_4[1];
              *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) ^ param_4[2];
              *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) ^ param_4[3];
            }
            param_3 = param_3 - 0x10;
            FUN_0c19341c(param_1,param_1 + 0x178,param_1 + 0x178);
            param_2 = param_2 + 4;
            param_4 = param_4 + 4;
          } while (0xf < param_3);
        }
        if (param_3 != 0) {
          cVar1 = *(char *)(param_1 + 0x177) + '\x01';
          *(char *)(param_1 + 0x177) = cVar1;
          if (((cVar1 == '\0') &&
              (cVar1 = *(char *)(param_1 + 0x176) + '\x01', *(char *)(param_1 + 0x176) = cVar1,
              cVar1 == '\0')) &&
             (cVar1 = *(char *)(param_1 + 0x175) + '\x01', *(char *)(param_1 + 0x175) = cVar1,
             cVar1 == '\0')) {
            *(char *)(param_1 + 0x174) = *(char *)(param_1 + 0x174) + '\x01';
          }
          iVar2 = FUN_0c19352c(param_1,&uStack_38,0,param_3,param_2,param_4);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        FUN_0c1996f0(&uStack_38);
        goto LAB_0c193f0c;
      }
    }
    iVar2 = -0x14;
  }
  return iVar2;
}


