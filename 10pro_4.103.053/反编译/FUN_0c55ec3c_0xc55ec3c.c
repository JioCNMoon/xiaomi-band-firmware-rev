// FUN_0c55ec3c @ 0xc55ec3c  (thumb)

void FUN_0c55ec3c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  char cStack_24;
  undefined8 uStack_20;
  
  FUN_0c55e764();
  uStack_20 = FUN_0ca4fa14(0);
  iVar1 = FUN_0ca52f6c(&uStack_20);
  iVar4 = (*(int *)(iVar1 + 0x14) - (param_2 / 10000 - 0x76c)) + -1;
  iVar2 = *(int *)(iVar1 + 0xc) - param_2 % 100;
  if (*(int *)(iVar1 + 0xc) < (int)(param_2 % 100)) {
    fVar5 = ((float)(longlong)(iVar2 + 0x1e) / 30.0) * -0.083333336;
  }
  else {
    fVar5 = ((float)(longlong)iVar2 / 30.0) * 0.083333336;
  }
  fVar5 = fVar5 + (float)(longlong)(int)((*(int *)(iVar1 + 0x10) - (param_2 % 10000) / 100) + 0xd) /
                  12.0 + (float)(longlong)iVar4;
  if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
    cStack_24 = (0.0 < fVar5) * (char)(int)fVar5;
  }
  else {
    iVar4 = 0x1e;
  }
  cVar3 = (char)iVar4;
  if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
    cVar3 = cStack_24;
  }
  *(char *)(param_1 + 0xc) = cVar3;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  return;
}


