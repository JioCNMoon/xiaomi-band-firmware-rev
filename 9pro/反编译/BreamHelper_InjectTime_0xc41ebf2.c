// BreamHelper_InjectTime @ 0xc41ebf2  (thumb)

int BreamHelper_InjectTime(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar1 = (undefined1 *)func_0x0c06756c();
  puVar4 = puVar1;
  while (puVar2 = (undefined1 *)func_0x0c0667a4(puVar4,0x2f), puVar2 != (undefined1 *)0x0) {
    if (puVar2 == puVar4) {
      puVar4 = puVar4 + 1;
    }
    else {
      *puVar2 = 0;
      iVar3 = func_0x0c35d3ac(puVar1);
      if (iVar3 == 0) {
        iVar3 = func_0x0c455010(0,&stack0x00000000,puVar1,0x1ff);
        func_0x0c09986c(&stack0x00000000);
        *puVar2 = 0x2f;
        if (iVar3 != 0) goto LAB_0c41ec48;
      }
      else {
        *puVar2 = 0x2f;
      }
      puVar4 = puVar2 + 1;
    }
  }
  iVar3 = func_0x0c35d3ac(puVar1);
  if (iVar3 == 0) {
    iVar3 = func_0x0c455010(0,&stack0x00000000,puVar1,0x1ff);
    func_0x0c09986c(&stack0x00000000);
  }
  else {
    iVar3 = 0;
  }
LAB_0c41ec48:
  func_0x0c070790(puVar1);
  return iVar3;
}


