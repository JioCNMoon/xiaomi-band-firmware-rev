// FUN_0c182650 @ 0xc182650  (thumb)

int FUN_0c182650(undefined4 param_1,int param_2,uint *param_3,char *param_4,int param_5,
                byte *param_6,byte *param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = *param_3;
  if (uVar3 < 0x10) {
    if (param_2 != 0) {
      pbVar4 = param_6;
      do {
        if (uVar3 == 0) {
          iVar2 = FUN_0c1817a8(param_1,param_4,param_5);
          if (iVar2 != 0) {
            return iVar2;
          }
          cVar1 = param_4[0xf];
          param_4[0xf] = cVar1 + '\x01';
          if ((((((char)(cVar1 + '\x01') == '\0') &&
                (cVar1 = param_4[0xe], param_4[0xe] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                )) && (cVar1 = param_4[0xd], param_4[0xd] = cVar1 + '\x01',
                      (char)(cVar1 + '\x01') == '\0')) &&
              (((cVar1 = param_4[0xc], param_4[0xc] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                && (cVar1 = param_4[0xb], param_4[0xb] = cVar1 + '\x01',
                   (char)(cVar1 + '\x01') == '\0')) &&
               ((cVar1 = param_4[10], param_4[10] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                && ((cVar1 = param_4[9], param_4[9] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                    && (cVar1 = param_4[8], param_4[8] = cVar1 + '\x01',
                       (char)(cVar1 + '\x01') == '\0')))))))) &&
             ((cVar1 = param_4[7], param_4[7] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
              (((((cVar1 = param_4[6], param_4[6] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                  && (cVar1 = param_4[5], param_4[5] = cVar1 + '\x01',
                     (char)(cVar1 + '\x01') == '\0')) &&
                 (cVar1 = param_4[4], param_4[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'))
                && ((cVar1 = param_4[3], param_4[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0'
                    && (cVar1 = param_4[2], param_4[2] = cVar1 + '\x01',
                       (char)(cVar1 + '\x01') == '\0')))) &&
               (cVar1 = param_4[1], param_4[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))))
             ) {
            *param_4 = *param_4 + '\x01';
          }
        }
        pbVar5 = pbVar4 + 1;
        *param_7 = *(byte *)(param_5 + uVar3) ^ *pbVar4;
        uVar3 = uVar3 + 1 & 0xf;
        pbVar4 = pbVar5;
        param_7 = param_7 + 1;
      } while (pbVar5 != param_6 + param_2);
    }
    iVar2 = 0;
    *param_3 = uVar3;
  }
  else {
    iVar2 = -0x21;
  }
  return iVar2;
}


