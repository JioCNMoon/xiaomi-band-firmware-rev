// FUN_0c300348 @ 0xc300348  (thumb)

undefined4 FUN_0c300348(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 *puVar4;
  
  puVar1 = (undefined1 *)FUN_0c071140(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 0x14);
    FUN_0c46a920();
    func_0x0c4349c0(puVar1,0,0xc);
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    pcVar3 = *(code **)(puVar4 + 8);
    *(code **)(puVar1 + 8) = pcVar3;
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar4 + 4);
    if ((pcVar3 == (code *)0x0) || (pcVar3 = *(code **)(pcVar3 + 8), pcVar3 == (code *)0x0)) {
      FUN_0c064b8a(0x2c6f0c41,0x51,0,pcVar3,param_4);
    }
    (*pcVar3)(puVar1);
    FUN_0c2f76e4();
    uVar2 = 0;
    *(undefined1 **)(param_1 + 0x14) = puVar1;
  }
  return uVar2;
}


