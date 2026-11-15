//  @ 0xc42b460  (thumb)

uint FUN_0c42b460(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c42b410();
  func_0x0c338af4(uRam200d4eb8);
  uVar2 = func_0x0c46a716(uRam200d4eb0,puVar1);
  if (uVar2 != 0) {
    iVar3 = puVar1[2];
    if ((iVar3 != 0) && (iVar3 != param_4)) {
      func_0x0c4349f0(iVar3,param_4,param_3);
    }
    if ((char)*(byte *)((int)puVar1 + 0xf) < '\x01') {
      uVar2 = 0xff;
      *(undefined1 *)((int)puVar1 + 0xf) = 0xff;
    }
    else {
      uVar2 = (uint)*(byte *)((int)puVar1 + 0xf);
      func_0x0c338b00(*puVar1);
    }
  }
  func_0x0c338b00(uRam200d4eb8);
  return uVar2;
}


