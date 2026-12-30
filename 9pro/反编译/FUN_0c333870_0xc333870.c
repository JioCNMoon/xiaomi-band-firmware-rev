// FUN_0c333870 @ 0xc333870  (thumb)

void FUN_0c333870(undefined2 *param_1,int param_2)

{
  ushort *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  puVar3 = param_1 + 0xc;
  puVar2 = puVar3 + (uint)(ushort)param_1[0xb] * 4;
  uVar4 = param_1[0xe];
  while (puVar3 < puVar2) {
    puVar1 = puVar3 + 2;
    puVar3 = puVar3 + 4;
    if (uVar4 < *puVar1) {
      uVar4 = *puVar1;
    }
  }
  if (uVar4 != 0) {
    if (param_2 == 0) {
      FUN_0c32a5fc(&UNK_0c3b1295,*param_1,param_1[6]);
    }
    else {
      FUN_0c4267c0();
    }
  }
  return;
}


