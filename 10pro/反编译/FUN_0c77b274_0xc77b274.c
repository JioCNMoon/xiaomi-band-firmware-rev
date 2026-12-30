// FUN_0c77b274 @ 0xc77b274  (thumb)

void FUN_0c77b274(int param_1,undefined4 param_2,byte *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  if ((param_1 == 0) || (*(int *)*piRam2013c488 == 0)) goto LAB_0c77b2d4;
  pbVar4 = param_3 + 2;
  FUN_0c72a0f0(0x2cc835b8,*param_3,param_3[7],param_3[6],param_3[5],param_3[4],param_3[3],param_3[2]
               ,param_3[8]);
  iVar2 = FUN_0c77bafc(pbVar4,*param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0c77ba0c(pbVar4,*param_3,param_3 + 10,1);
    if (iVar2 != 0) goto LAB_0c77b2c8;
    FUN_0c72a0f0(0x2cc83618,*param_3);
    uVar1 = *(ushort *)(*piRam2013c488 + 4);
    iVar2 = (uint)*param_3 * 0x100 + 0xff + (uint)uVar1 * 0x10000;
    *(ushort *)(*piRam2013c488 + 4) = uVar1 + 1;
    uVar3 = 0;
  }
  else {
    uVar1 = *(ushort *)(iVar2 + 0xc);
    *(ushort *)(iVar2 + 0xc) = uVar1 | 0x100;
    if (((*param_3 == 3) && (*(short *)(param_3 + 10) != 0)) && (*(short *)(param_3 + 0x14) != 0)) {
      func_0x0c4c8db0(iVar2 + 0x1c,param_3 + 10,0x4c);
      *(ushort *)(iVar2 + 0xc) = uVar1 | 0x300;
    }
LAB_0c77b2c8:
    uVar3 = 1;
    iVar2 = *(int *)(iVar2 + 8);
  }
  FUN_0c77c2d8(4,pbVar4,iVar2,uVar3);
LAB_0c77b2d4:
  status_init(param_3);
  return;
}


