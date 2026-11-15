// bind_ing_handle @ 0xc0ec69c  (thumb)

void bind_ing_handle(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  func_0x0c09986c();
  puVar3 = (undefined1 *)*param_1;
  puVar1 = (undefined1 *)
           FUN_0c0ec52c(*puVar3,*(undefined4 *)(puVar3 + 4),*(undefined4 *)(puVar3 + 8));
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c06b008(0x2c6b2cb2,*(undefined4 *)(puVar3 + 4),*(undefined2 *)(puVar3 + 8));
    func_0x0c06b0e8(3,0x2c642fea,0x2c640109,0x2c6459ff,*puVar3);
    if (*(code **)(puVar3 + 0x10) != (code *)0x0) {
      (**(code **)(puVar3 + 0x10))(*(undefined4 *)(puVar3 + 0xc),0xffffffff);
    }
  }
  else {
    iVar2 = param_1[0xb];
    *(int *)(puVar1 + 4) = iVar2;
    if (iVar2 < 0) {
      func_0x0c06b0e8(4,0x2c64300f,0x2c640109,0x2c6459ff,iVar2,*(undefined4 *)(puVar1 + 0x10));
      on_details_destroy(*puVar1,*(undefined4 *)(puVar1 + 8),*(undefined4 *)(puVar1 + 0xc));
    }
    if (*(code **)(puVar3 + 0x10) != (code *)0x0) {
      (**(code **)(puVar3 + 0x10))(*(undefined4 *)(puVar3 + 0xc),param_1[0xb]);
    }
    func_0x0c070790(puVar3);
  }
  return;
}


