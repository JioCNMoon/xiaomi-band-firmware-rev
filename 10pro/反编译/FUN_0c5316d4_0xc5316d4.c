// FUN_0c5316d4 @ 0xc5316d4  (thumb)

void FUN_0c5316d4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),8,0xfffffff6,0);
    func_0x0c4c8090(*(undefined4 *)(param_1 + 0x34));
    iVar1 = func_0x0c4c8790(*(undefined4 *)(param_1 + 0x34));
    iVar2 = func_0x0c4c79a8(*(undefined4 *)(param_1 + 0x34));
    iVar2 = iVar2 + 7;
    iVar1 = iVar1 + 7;
    *(undefined2 *)(puVar3 + 2) = 0;
    func_0x0c4c7c08(*puVar3,iVar1,iVar2);
    func_0x0c4c7bc0(*puVar3,0xffffff2e,0xb);
    func_0x0c4c7bf0(*puVar3,(int)*(short *)(puVar3 + 2));
    fVar4 = (float)(longlong)iVar2;
    fVar5 = fVar4;
    while (puVar3 = (undefined4 *)func_0x0c4c84f8(param_1 + 0x44,puVar3),
          puVar3 != (undefined4 *)0x0) {
      fVar5 = fVar5 - 32.0;
      func_0x0c4c7c08(*puVar3,iVar1,iVar2);
      func_0x0c4c7bc0(*puVar3,0xffffff2e,0xb);
      func_0x0c4c7bf0(*puVar3,0);
      func_0x0c4c7c48(*puVar3,(int)fVar5);
    }
    puVar3 = *(undefined4 **)(param_1 + 0x40);
    while (puVar3 = (undefined4 *)func_0x0c4c8810(param_1 + 0x44,puVar3),
          puVar3 != (undefined4 *)0x0) {
      fVar4 = fVar4 + 32.0;
      func_0x0c4c7c08(*puVar3,iVar1,iVar2);
      func_0x0c4c7bc0(*puVar3,0xffffff2e,0xb);
      func_0x0c4c7bf0(*puVar3,0);
      func_0x0c4c7c48(*puVar3,(int)fVar4);
    }
  }
  return;
}


