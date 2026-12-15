// FUN_0c651f10 @ 0xc651f10  (thumb)

undefined4 FUN_0c651f10(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc55914,0x2cdca950,param_1,param_3);
    uVar2 = 0xffffffff;
  }
  else {
    pbVar6 = (byte *)(param_2 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar3 = (uint)bVar1;
      switch(param_1[0x203]) {
      case 0:
        param_1[0x204] = 0;
        param_1[0x205] = 0;
        if (uVar3 == 0xe0) {
          param_1[0x203] = 1;
        }
        break;
      case 1:
        if (uVar3 == 1) {
          param_1[0x203] = 2;
        }
        else {
code_r0x0c651f90:
          param_1[0x203] = 0;
        }
        break;
      case 2:
        param_1[0x205] = uVar3;
        param_1[0x203] = 3;
        break;
      case 3:
        uVar3 = uVar3 | param_1[0x205] << 8;
        param_1[0x205] = uVar3;
        if ((int)uVar3 < 0x401) {
          param_1[0x203] = 4;
        }
        else {
          param_1[0x203] = 0;
          FUN_0ca4ef40(3,0,0x2cc55950,0x2cdca950,uVar3);
        }
        break;
      case 4:
        iVar5 = param_1[0x204];
        iVar4 = iVar5 + 1;
        param_1[0x204] = iVar4;
        *(byte *)((int)param_1 + iVar5 + 0x40c) = bVar1;
        if (iVar4 == param_1[0x205]) {
          (*(code *)param_1[2])(param_1,param_1 + 0x103,iVar4,*param_1);
          goto code_r0x0c651f90;
        }
        break;
      default:
        param_1[0x203] = 0;
        FUN_0ca4ef40(3,0,0x2cc55978,0x2cdca950,0);
      }
    } while (pbVar6 != (byte *)(param_2 + param_3 + -1));
    uVar2 = 0;
  }
  return uVar2;
}


