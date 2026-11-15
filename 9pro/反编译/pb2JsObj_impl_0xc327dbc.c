// pb2JsObj_impl @ 0xc327dbc  (thumb)

undefined4 pb2JsObj_impl(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [6];
  undefined1 uStack_12;
  
  iVar1 = translateX(param_1,(uint)*(byte *)(param_1 + 6) + (uint)*(byte *)(param_1 + 7) * 0x100 +
                             (uint)*(byte *)(param_1 + 8) * 0x10000);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    func_0x0c4349f0(auStack_18,param_1,6);
    uStack_12 = 0;
    scaleX(auStack_18,0,2);
    if (pcRam200d51a4 == (code *)0x0) {
      uVar2 = 2;
    }
    else {
      (*pcRam200d51a4)(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


