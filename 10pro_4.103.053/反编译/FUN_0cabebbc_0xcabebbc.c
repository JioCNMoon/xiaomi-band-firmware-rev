// FUN_0cabebbc @ 0xcabebbc  (thumb)

void FUN_0cabebbc(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_29 [5];
  
  uVar2 = FUN_0caaf2b4(0x2cd0d97c);
  if (2 < uVar2) {
    FUN_0c1e805c(0x2cd0e4e8,param_2);
  }
  switch(param_2) {
  case 0:
    auStack_29[0] = 0;
    break;
  case 1:
  case 2:
    auStack_29[0] = 1;
    FUN_0c1e8264(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,1);
    return;
  case 3:
    auStack_29[0] = 4;
    break;
  case 4:
    auStack_29[0] = 3;
    break;
  case 5:
    pbVar4 = (byte *)0x2ce47334;
    if (param_3 < *(byte *)(param_1 + 0x16)) {
      param_2 = 6;
    }
    do {
      pbVar5 = pbVar4 + 1;
      if (*pbVar4 == param_2) {
        uVar6 = (uint)*(byte *)(param_1 + 0x16);
        uVar2 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar2) {
          FUN_0c1e805c(0x2cd0e580,param_3,uVar6);
        }
        if (param_3 == uVar6) {
          uVar2 = FUN_0caaf2b4(0x2cd0d97c);
          if (3 < uVar2) {
            FUN_0c1e805c(0x2cd0e5cc);
          }
        }
        else {
          if (uVar6 < param_3) {
            uVar2 = param_3 - uVar6 & 0xff;
            auStack_29[0] = 5;
            uVar7 = FUN_0ca9d338(uVar2);
            norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40190000);
            cVar1 = FUN_0ca9d9bc();
LAB_0cabec7c:
            if (param_3 == 100) goto LAB_0cabecdc;
            if (cVar1 == '\0') {
              cVar1 = '\x01';
            }
          }
          else {
            uVar2 = uVar6 - param_3 & 0xff;
            auStack_29[0] = 6;
            uVar7 = FUN_0ca9d338(uVar2);
            norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40190000);
            cVar1 = FUN_0ca9d9bc();
            if (param_3 != 0) goto LAB_0cabec7c;
LAB_0cabecdc:
            cVar1 = cVar1 + '\x01';
          }
          uVar6 = FUN_0caaf2b4(0x2cd0d97c);
          if (3 < uVar6) {
            FUN_0c1e805c(0x2cd0e5fc,auStack_29[0],uVar2,cVar1);
          }
          FUN_0c1e8264(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,
                       cVar1);
        }
      }
      pbVar4 = pbVar5;
      if (pbVar5 == (byte *)0x2ce4733a) {
        return;
      }
    } while( true );
  default:
    iVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (iVar3 == 0) {
      return;
    }
    FUN_0ca4ef74(6,0x2cd0e55c);
    return;
  }
  FUN_0c1e8264(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,1);
  return;
}


