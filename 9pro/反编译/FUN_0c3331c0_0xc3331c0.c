// FUN_0c3331c0 @ 0xc3331c0  (thumb)

void FUN_0c3331c0(int param_1,undefined4 param_2,byte *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  if ((param_1 == 0) || (*(int *)*piRam200d5140 == 0)) goto LAB_0c33321e;
  pbVar4 = param_3 + 2;
  iVar2 = FUN_0c333178(pbVar4,*param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0c333084(pbVar4,*param_3,param_3 + 10,1);
    if (iVar2 != 0) goto LAB_0c333212;
    uVar1 = *(ushort *)(*piRam200d5140 + 4);
    iVar2 = (uint)*param_3 * 0x100 + 0xff + (uint)uVar1 * 0x10000;
    *(ushort *)(*piRam200d5140 + 4) = uVar1 + 1;
    uVar3 = 0;
  }
  else {
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x100;
    if (((*param_3 == 3) && (*(short *)(param_3 + 10) != 0)) && (*(short *)(param_3 + 0x14) != 0)) {
      func_0x0c4349f0(iVar2 + 0x1c,param_3 + 10,0x4c);
      *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x200;
    }
LAB_0c333212:
    uVar3 = 1;
    iVar2 = *(int *)(iVar2 + 8);
  }
  FUN_0c331858(4,pbVar4,iVar2,uVar3);
LAB_0c33321e:
  FUN_0c070790(param_3);
  return;
}


