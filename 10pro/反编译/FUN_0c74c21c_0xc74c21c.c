// FUN_0c74c21c @ 0xc74c21c  (thumb)

void FUN_0c74c21c(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_4;
  iVar3 = FUN_0c72abf0(*piRam2013c118 + 0x20);
  if (iVar3 != 0) {
    if ((*param_2 & 0xff00) == 0xf00) {
      FUN_0c74c018(param_1,param_2,param_3,param_4,uVar6);
      param_3 = (short *)0x0;
    }
    else if ((*param_2 & 0xff00) == 0x1000) {
      iVar5 = *piRam2013c118;
      iVar3 = FUN_0c72abf0(iVar5 + 0x20,param_2);
      if ((iVar3 != 0) && ((*param_2 & 0xff00) == 0x1000)) {
        if (((param_4 & 0xffff) != 0x70) || (sVar4 = *param_3, sVar4 == 0)) {
          FUN_0c780c98(uRam2013bd98);
          uVar2 = uRam2013bd98;
          uVar1 = *(undefined1 *)((undefined2 *)param_2[4] + 1);
          *(undefined2 *)(iVar5 + 0x43) = *(undefined2 *)param_2[4];
          *(ushort *)(iVar5 + 0x48) = *(ushort *)(iVar5 + 0x48) | 4;
          *(undefined1 *)(iVar5 + 0x45) = uVar1;
          FUN_0c780ca8(uVar2);
          sVar4 = 0;
        }
        FUN_0c74afec(param_2,1,0,sVar4);
      }
      status_init(param_3);
      param_3 = (short *)0x0;
    }
  }
  status_init(param_3);
  return;
}


