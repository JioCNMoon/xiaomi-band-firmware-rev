/* CURLOPT_DISALLOW_USERNAME_IN_URL @ 0xc2ee168 */

undefined4 CURLOPT_DISALLOW_USERNAME_IN_URL(int param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  
  do {
    piVar1 = (int *)getaddrinfo(param_1);
    piVar2 = (int *)*piVar1;
    if ((int *)*piVar1 == (int *)0x0) {
      piVar2 = piVar1;
    }
    if ((piVar1[1] != 0) && (pcVar3 = *(code **)(piVar1[1] + 0x18), pcVar3 != (code *)0x0)) {
      (*pcVar3)(piVar2);
    }
    param_1 = func_0x0c2e9280();
  } while (param_1 != 0);
  func_0x0c144f5c();
  return 0;
}

