// FUN_0c33d214 @ 0xc33d214  (thumb)

void FUN_0c33d214(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  
  cVar3 = param_2[3];
  if (cVar3 != '\x03') {
    bVar1 = 0;
    puVar2 = param_2;
    do {
      if (cVar3 == '\x01') {
        FUN_0c33d3c8(param_1,*puVar2,1,puVar2 + 1);
      }
      else if (cVar3 == '\x02') {
        FUN_0c33d46c(param_1,*puVar2,puVar2[2],puVar2[1]);
      }
      else if (cVar3 == '\0') {
        FUN_0c33d31c(param_1,*puVar2,1,puVar2 + 1);
      }
      else {
        FUN_0c130d20(3,0x2cb6751c,0x2cd0669c,0x2cd0669c,cVar3);
      }
      bVar1 = bVar1 + 1;
      puVar2 = param_2 + (uint)bVar1 * 4;
      cVar3 = puVar2[3];
    } while (cVar3 != '\x03');
  }
  return;
}


