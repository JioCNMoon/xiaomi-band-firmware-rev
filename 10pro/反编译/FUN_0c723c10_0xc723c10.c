// FUN_0c723c10 @ 0xc723c10  (thumb)

void FUN_0c723c10(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_29 [5];
  
  uVar2 = FUN_0c714708(0x2cc28970);
  if (2 < uVar2) {
    FUN_0c6427d0(0x2cc294dc,param_2);
  }
  switch(param_2) {
  case 0:
    auStack_29[0] = 0;
    break;
  case 1:
  case 2:
    auStack_29[0] = 1;
    FUN_0c642a68(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,1);
    return;
  case 3:
    auStack_29[0] = 4;
    break;
  case 4:
    auStack_29[0] = 3;
    break;
  case 5:
    pbVar4 = (byte *)0x2cd9eee4;
    if (param_3 < *(byte *)(param_1 + 0x16)) {
      param_2 = 6;
    }
    do {
      pbVar5 = pbVar4 + 1;
      if (*pbVar4 == param_2) {
        uVar6 = (uint)*(byte *)(param_1 + 0x16);
        uVar2 = FUN_0c714708(0x2cc28970);
        if (3 < uVar2) {
          FUN_0c6427d0(0x2cc29574,param_3,uVar6);
        }
        if (param_3 == uVar6) {
          uVar2 = FUN_0c714708(0x2cc28970);
          if (3 < uVar2) {
            FUN_0c6427d0(0x2cc295c0);
          }
        }
        else {
          if (uVar6 < param_3) {
            uVar2 = param_3 - uVar6 & 0xff;
            auStack_29[0] = 5;
            uVar7 = FUN_0c67ddd8(uVar2);
            _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40190000);
            cVar1 = FUN_0c67e45c();
code_r0x0c723cd0:
            if (param_3 == 100) goto code_r0x0c723d30;
            if (cVar1 == '\0') {
              cVar1 = '\x01';
            }
          }
          else {
            uVar2 = uVar6 - param_3 & 0xff;
            auStack_29[0] = 6;
            uVar7 = FUN_0c67ddd8(uVar2);
            _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40190000);
            cVar1 = FUN_0c67e45c();
            if (param_3 != 0) goto code_r0x0c723cd0;
code_r0x0c723d30:
            cVar1 = cVar1 + '\x01';
          }
          uVar6 = FUN_0c714708(0x2cc28970);
          if (3 < uVar6) {
            FUN_0c6427d0(0x2cc295f0,auStack_29[0],uVar2,cVar1);
          }
          FUN_0c642a68(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,
                       cVar1);
        }
      }
      pbVar4 = pbVar5;
      if (pbVar5 == (byte *)0x2cd9eeea) {
        return;
      }
    } while( true );
  default:
    iVar3 = FUN_0c714708(0x2cc28970);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c130cf8(6,0x2cc29550);
    return;
  }
  FUN_0c642a68(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),auStack_29,1,1);
  return;
}


