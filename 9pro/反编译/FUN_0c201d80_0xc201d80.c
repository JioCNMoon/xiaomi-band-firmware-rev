//  @ 0xc201d80  (thumb)

undefined4 FUN_0c201d80(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  for (puVar2 = param_1; puVar2 != param_1 + param_2; puVar2 = puVar2 + 1) {
    uVar1 = func_0x0c0653c0();
    *puVar2 = uVar1;
  }
  func_0x0c06b0e8(6,0x2c692c2f,0x2c69238a,0x2c694b9f,param_1);
  func_0x0c06b0e8(6,0x2c692c4e,0x2c69238a,0x2c694c69,param_2,*param_1,param_1[1],puVar2[-2],
                  puVar2[-1]);
  return 1;
}


