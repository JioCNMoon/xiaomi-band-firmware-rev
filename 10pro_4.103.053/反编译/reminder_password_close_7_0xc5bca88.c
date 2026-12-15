// reminder_password_close_7 @ 0xc5bca88  (thumb)

undefined4 reminder_password_close_7(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  undefined8 uVar6;
  int iStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  char cStack_23;
  char cStack_22;
  undefined4 uStack_21;
  undefined4 uStack_1d;
  undefined1 uStack_19;
  
  if (param_2 == 0x2cd80e48) {
    iVar3 = FUN_0c5bb9bc(param_1,param_4);
  }
  else if (param_2 == 0x2ce0a780) {
    iVar3 = FUN_0c5bbb30(param_1,param_4);
  }
  else {
    if (param_2 != 0x2ce0a750) {
      if (param_2 == 0x2ce0a748) {
        if (*(char *)(param_1 + 0xcb) == '\0') {
          *(byte *)(param_1 + 0x39) = *(byte *)((int)param_4 + 9);
          *(char *)(param_1 + 0x3a) = *(char *)((int)param_4 + 10);
        }
        else {
          cStack_23 = (char)param_4[2];
          cStack_22 = *(char *)((int)param_4 + 10);
          iStack_2c = *param_4;
          uStack_19 = 0;
          uStack_21 = 0;
          uStack_1d = 0;
          uStack_24 = 7;
          uStack_28 = (uint)*(byte *)((int)param_4 + 9);
          FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&iStack_2c,uRam2ce0a7bc);
        }
      }
      else if (param_2 == 0x2ce0a7b0) {
        fVar5 = (float)param_4[9];
        if (fVar5 < 63.0 == NAN(fVar5)) {
          uVar6 = FUN_0ca9d35c(fVar5);
          FUN_0ca4ef40(6,0,0x2cc38fe8,0x2cc37ff0,uVar6);
        }
        if (*param_4 != 0 || param_4[1] != 0) {
          *(int *)(param_1 + 0x40) = param_4[2];
          *(ushort *)(param_1 + 0x44) =
               (ushort)(0.0 < (float)param_4[4]) * (short)(int)(float)param_4[4];
          *(ushort *)(param_1 + 0x5a) =
               (ushort)(0.0 < (float)param_4[5]) * (short)(int)(float)param_4[5];
          *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x1a0) + (float)param_4[9];
          *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1a4) + (float)param_4[10];
          *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x1a8) + (float)param_4[8];
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + param_4[7];
          *(int *)(param_1 + 0x7c) = param_4[3];
          *(char *)(param_1 + 0x1f) = (char)param_4[6];
        }
      }
      else if (param_2 == 0x2cdbc2ec) {
        FUN_0c5bc8bc(param_1,param_4);
      }
      else {
        if (param_2 == 0x2cd80e50) {
          *(ushort *)(param_1 + 200) = CONCAT11((char)param_4[2],(char)param_4[2]);
          return 0;
        }
        if (param_2 == 0x2cdbc23c) {
          *(uint *)(param_1 + 0xc4) = (uint)*(byte *)(param_4 + 2);
        }
        else {
          if (param_2 == 0x2ce0a7e0) {
            if ((char)param_4[2] != '\x04') {
              FUN_0c5bc620();
              return 0;
            }
            FUN_0c5bc95c(param_1,param_4);
            return 0;
          }
          if (param_2 == 0x2cdbc27c) {
            FUN_0c5bbd1c(param_1,param_4);
          }
          else if (param_2 == 0x2ce0a778) {
            if ((char)*param_4 == '\x04') {
              *(undefined1 *)(param_1 + 0xca) = 1;
            }
            else if ((char)*param_4 == '\x05') {
              *(undefined1 *)(param_1 + 0xca) = 0;
            }
          }
          else if (param_2 == 0x2ce0a788) {
            if (iRam20104d68 != 0) {
              FUN_0c5bc15c(param_1,param_4);
            }
          }
          else {
            if ((param_2 == 0x2ce0688c) && (iRam20104d68 != 0)) {
              if ((char)*param_4 != '\x01') {
                return 0;
              }
              (**(code **)(*piRam201041a0 + 4))();
              return 0;
            }
            if (param_2 == 0x2ce0a838) {
              iVar3 = param_4[0x1e];
              iVar2 = param_4[0x12];
              cVar4 = *(char *)((int)param_4 + 0x76) + '\x01';
              *(char *)(param_1 + 0x6e) = cVar4;
              *(short *)(param_1 + 0x6c) = (short)iVar3;
              *(short *)(param_1 + 0x6a) = (short)iVar2;
              FUN_0ca4ef40(6,0,0x2cc38f5c,0x2cc37ff0,(short)iVar2,cVar4,(short)iVar3);
            }
            else if (param_2 == 0x2ce0a738) {
              *(short *)(param_1 + 0x2e) = (short)param_4[2];
              uVar1 = *(undefined2 *)((int)param_4 + 10);
              *(undefined2 *)(param_1 + 0x30) = uVar1;
              FUN_0ca4ef40(6,0,0x2cc38fc0,0x2cc37ff0,(short)param_4[2],uVar1);
              return 0;
            }
          }
        }
      }
      goto LAB_0c5bcb2e;
    }
    iVar3 = FUN_0c5bbc0c(param_1,param_4);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0c5bcb2e:
  cVar4 = *(char *)(param_1 + 0x14c);
  if ((cVar4 != '\0') && (*(char *)(param_1 + 0x14c) = cVar4 + -1, cVar4 != '\x01')) {
    return 0;
  }
  FUN_0c5bc6d8(param_1);
  return 0;
}


