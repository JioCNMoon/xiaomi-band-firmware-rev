// FUN_0c140afc @ 0xc140afc  (thumb)

uint FUN_0c140afc(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_2 != (int *)0x0) {
    uStack_28 = param_3 & 0x1000;
    if (uStack_28 != 0) {
      *(undefined2 *)(param_2[1] + 0x14) = 0;
      *(undefined4 *)(param_2[1] + 0x10) = 0;
      *(undefined4 *)(param_2[1] + 0xc) = 0;
      param_2[7] = -0x65;
      FUN_0c1470d0(param_2 + 3);
      return param_3;
    }
    if ((int)(param_3 << 0x1e) < 0) {
      piVar1 = (int *)param_2[2];
      iVar2 = *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc + *(int *)(param_1 + 0x2c);
      uStack_2e = *(undefined2 *)(iVar2 + 0x14);
      uVar5 = *(undefined4 *)(iVar2 + 0xc);
      uStack_30 = 2;
      uStack_2c = uVar5;
      uStack_24 = uStack_28;
      if (*piVar1 != 0) {
        uVar3 = piVar1[1];
        if (0xf < uVar3) {
          uVar3 = 0x10;
        }
        piVar1[1] = uVar3;
        func_0x0c4c8db0(*(undefined4 *)param_2[2],&uStack_30,((undefined4 *)param_2[2])[1]);
        piVar1 = (int *)param_2[2];
      }
      iVar2 = *param_2;
      if ((*(char *)(iVar2 + 0x35) == '\x02') && (*(int *)(iVar2 + 0x14) << 3 < 0)) {
        uStack_38 = *(undefined4 *)(iVar2 + 0x28);
        uStack_3c = (uint)*(byte *)(param_1 + 0x1a);
        uStack_34 = uVar5;
        Fyh(piVar1,0,0x1c,&uStack_3c,0xc);
        piVar1 = (int *)param_2[2];
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      uVar4 = ((undefined4 *)piVar1[2])[1];
      uVar3 = (uint)*(ushort *)(param_1 + 0x38);
      if (uVar4 <= *(ushort *)(param_1 + 0x38)) {
        uVar3 = uVar4;
      }
      iVar2 = FUN_0c136208(*(undefined4 *)piVar1[2],iVar2,uVar3,
                           (*(int *)(param_1 + 0x34) - (iVar2 + 0xc)) - (uint)*(byte *)(iVar2 + 5));
      param_2[6] = iVar2;
      *(undefined2 *)(param_1 + 0x38) = 0;
      *(undefined2 *)(param_2[1] + 0x14) = 0;
      *(undefined4 *)(param_2[1] + 0x10) = 0;
      *(undefined4 *)(param_2[1] + 0xc) = 0;
      param_2[7] = 0;
      FUN_0c1470d0(param_2 + 3);
      if (-1 < param_2[8] << 0x1e) {
        param_3 = param_3 & 0xfffd;
        FUN_0c13cae0(param_1);
      }
    }
  }
  return param_3;
}


