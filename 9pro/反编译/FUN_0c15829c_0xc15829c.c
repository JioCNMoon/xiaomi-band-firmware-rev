// FUN_0c15829c @ 0xc15829c  (thumb)

uint FUN_0c15829c(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = (byte *)*param_1;
  do {
    pbVar3 = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
    if (uVar5 != 0x20) {
      if (uVar5 < 0x21) {
        if (4 < uVar5 - 9) {
LAB_0c1582d2:
          iVar2 = FUN_0c14acac(uVar5);
          if (iVar2 == 0) {
            return uVar5;
          }
          if (uVar5 == 0x69) {
            if (pbVar4[1] == 0x6e) {
              iVar2 = FUN_0c14ace0(pbVar4[2]);
              if (iVar2 == 0) {
                return 0xffffffb7;
              }
            }
            else if ((((pbVar4[1] == 0x6d) && (pbVar4[2] == 0x70)) && (pbVar4[3] == 0x6f)) &&
                    (((pbVar4[4] == 0x72 && (pbVar4[5] == 0x74)) &&
                     (iVar2 = FUN_0c14ace0(pbVar4[6]), iVar2 == 0)))) {
              *param_1 = pbVar4 + 6;
              return 0xffffffcf;
            }
          }
          else if (uVar5 == 0x6f) {
            if ((pbVar4[1] == 0x66) && (iVar2 = FUN_0c14ace0(pbVar4[2]), iVar2 == 0)) {
              return 0xffffffdb;
            }
          }
          else if (uVar5 == 0x65) {
            if (((((pbVar4[1] == 0x78) && (pbVar4[2] == 0x70)) && (pbVar4[3] == 0x6f)) &&
                ((pbVar4[4] == 0x72 && (pbVar4[5] == 0x74)))) &&
               (iVar2 = FUN_0c14ace0(pbVar4[6]), iVar2 == 0)) {
              *param_1 = pbVar4 + 6;
              return 0xffffffcd;
            }
          }
          else if (((((uVar5 == 0x66) && (pbVar4[1] == 0x75)) && (pbVar4[2] == 0x6e)) &&
                   (((pbVar4[3] == 99 && (pbVar4[4] == 0x74)) &&
                    ((pbVar4[5] == 0x69 && ((pbVar4[6] == 0x6f && (pbVar4[7] == 0x6e)))))))) &&
                  (iVar2 = FUN_0c14ace0(pbVar4[8]), iVar2 == 0)) {
            return 0xffffffc5;
          }
          return 0xffffff83;
        }
        switch(uVar5) {
        case 10:
        case 0xd:
          if (param_2 != 0) {
            return 10;
          }
        }
      }
      else {
        if (uVar5 != 0x2f) {
          if (uVar5 == 0x3d) {
            if (pbVar4[1] == 0x3e) {
              return 0xffffffa4;
            }
            return 0x3d;
          }
          goto LAB_0c1582d2;
        }
        if (pbVar4[1] == 0x2f) {
          pbVar4 = pbVar3;
          if (param_2 != 0) {
            return 10;
          }
          do {
            do {
              pbVar3 = pbVar4;
              pbVar4 = pbVar3 + 1;
            } while (0xd < *pbVar3);
          } while ((-0x2402 >> (uint)*pbVar3) << 0x1f < 0);
        }
        else {
          if (pbVar4[1] != 0x2a) {
            return 0x2f;
          }
          do {
            while( true ) {
              pbVar4 = pbVar3;
              pbVar3 = pbVar4 + 1;
              bVar1 = *pbVar3;
              if (bVar1 == 0) goto LAB_0c158318;
              if ((bVar1 != 0xd) && (bVar1 != 10)) break;
              if (param_2 != 0) {
                return 10;
              }
            }
          } while ((bVar1 != 0x2a) || (pbVar4[2] != 0x2f));
          pbVar3 = pbVar4 + 3;
        }
      }
    }
LAB_0c158318:
    pbVar4 = pbVar3;
  } while( true );
}


