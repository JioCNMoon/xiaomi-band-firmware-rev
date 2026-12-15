// FUN_0c7a9bdc @ 0xc7a9bdc  (thumb)

void FUN_0c7a9bdc(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_1 + 0x88) != 0) &&
     (puVar2 = *(undefined4 **)(param_1 + 0x8c), puVar2 != (undefined4 *)0x0)) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x88) + 0x2c);
    (*pcVar1)(*puVar2,pcVar1,puVar2[2],puVar2[3],puVar2[4],puVar2[5],puVar2[6],puVar2[7],puVar2[8],
              puVar2[9],puVar2[10],puVar2[0xb],*(undefined1 *)(puVar2 + 1));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a360,0x2cc9a24c,0x2cde3eac);
  return;
}


