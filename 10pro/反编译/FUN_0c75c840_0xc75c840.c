// FUN_0c75c840 @ 0xc75c840  (thumb)

undefined4 FUN_0c75c840(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  
  FUN_0c72a0f0(0x2cc82650,*param_1);
  if (param_1[3] == 0) goto LAB_0c75c892;
  if ((*(byte *)(param_1 + 1) < 3) && (iVar2 = FUN_0c756fdc(param_1), iVar2 != 0)) {
    FUN_0c757118();
  }
  param_1[2] = param_1[2] & 0xfffffffe;
  if (param_1 != puRam2013c2f8) {
    FUN_0c75c514(param_1);
  }
  if (param_1[3] != 0) {
    bVar1 = *(byte *)(param_1 + 1);
    bVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      pcVar4 = pcRam2013c290;
      if (pcRam2013c290 != (code *)0x0) goto LAB_0c75c884;
    }
    else if (pcRam2013c268 != (code *)0x0) {
      bVar3 = 0;
      pcVar4 = pcRam2013c268;
LAB_0c75c884:
      (*pcVar4)(param_1[3],2 < bVar1,bVar3);
    }
  }
  FUN_0c75c4c0();
LAB_0c75c892:
  if ((param_1[2] & 3) == 0) {
    iVar2 = FUN_0c72abf0(0x2013c2f4,param_1);
    if (iVar2 != 0) {
      FUN_0c72ad28(0x2013c2f4,param_1);
    }
    if (param_1[3] != 0) {
      if (*(byte *)(param_1 + 1) < 3) {
        FUN_0c753f28();
      }
      else {
        FUN_0c754850(param_1[3],0);
      }
    }
    FUN_0c72a0f0(0x2cc825dc,param_1,*param_1);
    if (param_1 == puRam2013c2fc) {
      puRam2013c2fc = (undefined4 *)0x0;
    }
    status_init(param_1 + -2);
  }
  return 2;
}


