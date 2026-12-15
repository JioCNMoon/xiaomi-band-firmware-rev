// reminder_password_close @ 0xc5bca89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  int iStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  char cStack_23;
  char cStack_22;
  undefined4 uStack_21;
  undefined4 uStack_1d;
  undefined1 uStack_19;
  
  if (param_2 == _DAT_0c5bcd0c) {
    iVar4 = func_0x0c5bb9bc(param_1,param_4);
  }
  else if (param_2 == _DAT_0c5bcd10) {
    iVar4 = func_0x0c5bbb30(param_1,param_4);
  }
  else {
    if (param_2 != _DAT_0c5bcd14) {
      if (param_2 == _DAT_0c5bcd18) {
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
          func_0x0c287554(*(undefined4 *)(param_1 + 0xbc),&iStack_2c,
                          *(undefined2 *)(_DAT_0c5bcd54 + 4));
        }
      }
      else if (param_2 == _DAT_0c5bcd1c) {
        if (fRam0c5bcd50 <= (float)param_4[9]) {
          uVar6 = func_0x0ca9d35c(param_4[9]);
          func_0x0ca4ef40(6,0,_DAT_0c5bcd58,_DAT_0c5bcd48,uVar6);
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
      else if (param_2 == _DAT_0c5bcd20) {
        func_0x0c5bc8bc(param_1,param_4);
      }
      else {
        if (param_2 == _DAT_0c5bcd24) {
          *(ushort *)(param_1 + 200) = CONCAT11((char)param_4[2],(char)param_4[2]);
          return 0;
        }
        if (param_2 == _DAT_0c5bcd28) {
          *(uint *)(param_1 + 0xc4) = (uint)*(byte *)(param_4 + 2);
        }
        else {
          if (param_2 == _DAT_0c5bcd2c) {
            if ((char)param_4[2] == '\x04') {
              func_0x0c5bc95c(param_1,param_4);
              return 0;
            }
            func_0x0c5bc620();
            return 0;
          }
          if (param_2 == _DAT_0c5bcd30) {
            func_0x0c5bbd1c(param_1,param_4);
          }
          else if (param_2 == _DAT_0c5bcd34) {
            if ((char)*param_4 == '\x04') {
              *(undefined1 *)(param_1 + 0xca) = 1;
            }
            else if ((char)*param_4 == '\x05') {
              *(undefined1 *)(param_1 + 0xca) = 0;
            }
          }
          else if (param_2 == _DAT_0c5bcd38) {
            if (*_DAT_0c5bcd5c != 0) {
              func_0x0c5bc15c(param_1,param_4);
            }
          }
          else {
            if ((param_2 == _DAT_0c5bcd3c) && (*_DAT_0c5bcd5c != 0)) {
              if ((char)*param_4 == '\x01') {
                (**(code **)(*(int *)*_DAT_0c5bcd60 + 4))();
                return 0;
              }
              return 0;
            }
            if (param_2 == _DAT_0c5bcd40) {
              iVar4 = param_4[0x1e];
              iVar2 = param_4[0x12];
              cVar5 = *(char *)((int)param_4 + 0x76) + '\x01';
              *(char *)(param_1 + 0x6e) = cVar5;
              *(short *)(param_1 + 0x6c) = (short)iVar4;
              *(short *)(param_1 + 0x6a) = (short)iVar2;
              func_0x0ca4ef40(6,0,_DAT_0c5bcd64,_DAT_0c5bcd48,(short)iVar2,cVar5,(short)iVar4);
            }
            else if (param_2 == _DAT_0c5bcd44) {
              *(short *)(param_1 + 0x2e) = (short)param_4[2];
              uVar3 = _DAT_0c5bcd48;
              uVar1 = *(undefined2 *)((int)param_4 + 10);
              *(undefined2 *)(param_1 + 0x30) = uVar1;
              func_0x0ca4ef40(6,0,_DAT_0c5bcd4c,uVar3,(short)param_4[2],uVar1);
              return 0;
            }
          }
        }
      }
      goto LAB_0c5bcb2e;
    }
    iVar4 = func_0x0c5bbc0c(param_1,param_4);
  }
  if (iVar4 == 0) {
    return 0;
  }
LAB_0c5bcb2e:
  cVar5 = *(char *)(param_1 + 0x14c);
  if ((cVar5 == '\0') || (*(char *)(param_1 + 0x14c) = cVar5 + -1, cVar5 == '\x01')) {
    func_0x0c5bc6d8(param_1);
    return 0;
  }
  return 0;
}


