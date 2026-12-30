// FUN_0c74b63c @ 0xc74b63c  (thumb)

void FUN_0c74b63c(undefined4 param_1,uint *param_2,short *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  
  FUN_0c72a0f0(0x2cc81138);
  if (((piRam2013c118 != (int *)0x0) &&
      (iVar3 = FUN_0c72abf0(*piRam2013c118 + 0x20,param_2), iVar3 != 0)) &&
     ((*param_2 & 0xff00) == 0x300)) {
    sVar5 = *param_3;
    if (sVar5 == 0) {
      puVar4 = (undefined4 *)FontBBox(0);
      FUN_0c780c98(uRam2013bd98);
      piVar2 = piRam2013c118;
      uVar1 = uRam2013bd98;
      iVar3 = *piRam2013c118;
      *(undefined4 *)(iVar3 + 0x2c) = *puVar4;
      *(undefined2 *)(iVar3 + 0x30) = *(undefined2 *)(puVar4 + 1);
      *(ushort *)(*piVar2 + 0x48) = *(ushort *)(*piVar2 + 0x48) | 8;
      FUN_0c780ca8(uVar1);
      status_init(puVar4);
      FUN_0c739694();
      sVar5 = *param_3;
    }
    FUN_0c74afec(param_2,1,0,sVar5,param_4);
    status_init(param_3);
    return;
  }
  status_init(param_3);
  return;
}


